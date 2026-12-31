"""Raw UDP fake players for the relay (relay/PROTOCOL.md, version 1), used to fill the game's
"Players online" page during scripted runs and to self-test the message encoders.

Usage:
  py fake_players.py --selftest <relay/tests/vectors.txt>
  py fake_players.py --relay 127.0.0.1:18795 --password test-pass --players "Ann:2,Bob:1,Cyd:3,Zed:0" [--seconds 60]

Each fake player joins like a client (HELLO -> CHALLENGE -> JOIN -> WELCOME), PINGs every 10 s with
the "listens on 6995" flag (state 1 = browsing), and to be shown as hosting (2) sends a broadcast
to 255.255.255.255:6995, to be shown as racing (3) sends to another client's virtual address; the
relay derives those states from traffic (PROTOCOL.md "State shown in the player list"). They do
not play the game.
"""
import hashlib
import hmac
import os
import socket
import struct
import sys
import time

MAGIC = b"RRL1"
M_HELLO, M_JOIN, M_PING, M_SEND, M_LIST, M_PATH_OK, M_LEAVE, M_ROOM = 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08
M_CHALLENGE, M_WELCOME, M_REFUSED, M_PONG, M_DELIVER, M_PLAYERS, M_PATH, M_GONE = 0x81, 0x82, 0x83, 0x84, 0x85, 0x86, 0x87, 0x88


def enc_hello(n):
    return MAGIC + bytes([M_HELLO]) + n + bytes(64 - 5 - 16)


def enc_join(n, cookie, password, name):
    name_b = name.encode("utf-8")
    if password:
        auth = hmac.new(password.encode("utf-8"), b"RRL1-join" + cookie + n + name_b, hashlib.sha256).digest()
    else:
        auth = bytes(32)
    return MAGIC + bytes([M_JOIN]) + n + cookie + auth + bytes([len(name_b)]) + name_b


def enc_ping(s, seq, flags):
    return MAGIC + bytes([M_PING]) + s + struct.pack(">IB", seq, flags)


def enc_send(s, sport, dip, dport, payload):
    return MAGIC + bytes([M_SEND]) + s + struct.pack(">H4sH", sport, socket.inet_aton(dip), dport) + payload


def enc_list(s, req, offset):
    return MAGIC + bytes([M_LIST]) + s + struct.pack(">HH", req, offset)


def enc_path_ok(s, check):
    return MAGIC + bytes([M_PATH_OK]) + s + check


def enc_room(s, code):
    return MAGIC + bytes([M_ROOM]) + s + code.encode("ascii")


def enc_leave(s):
    return MAGIC + bytes([M_LEAVE]) + s


def selftest(vectors_path):
    v = {}
    with open(vectors_path, "r", encoding="utf-8") as f:
        for line in f:
            line = line.strip()
            if not line or line.startswith("#") or "=" not in line:
                continue
            k, val = line.split("=", 1)
            v[k.strip()] = val.strip()
    n_hello = bytes.fromhex(v["hello"])[5:21]                 # the 16-byte nonce of the example HELLO
    n_join = bytes.fromhex(v["join"])[5:21]
    cookie = bytes.fromhex(v["join"])[21:37]
    s = bytes.fromhex(v["welcome"])[21:29]                   # S of the example WELCOME
    ok = True

    def check(name, got):
        nonlocal ok
        if got.hex() != v[name]:
            ok = False
            print("MISMATCH", name, got.hex(), "!=", v[name])

    check("hello", enc_hello(n_hello))
    check("join", enc_join(n_join, cookie, "secret", "Alex"))
    check("ping", enc_ping(s, 0xDEADBEEF, 1))
    check("send", enc_send(s, 6995, "10.77.0.2", 7000, b"hi"))
    check("list", enc_list(s, 7, 40))
    check("path_ok", enc_path_ok(s, bytes([0x40]) * 8))
    check("leave", enc_leave(s))
    check("room", enc_room(s, "K7QF2M"))
    # empty_join_auth: no password on the relay; the client still hashes with the empty key
    a = hmac.new(b"", b"RRL1-join" + bytes(16) + bytes(16) + b"x", hashlib.sha256).digest()
    if a.hex() != v["empty_join_auth"]:
        ok = False
        print("MISMATCH empty_join_auth")
    print("fake_players selftest:", "OK" if ok else "FAILED")
    return 0 if ok else 1


class Player:
    def __init__(self, server, name, password, state):
        self.server = server
        self.name = name
        self.password = password
        self.state = state
        self.sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        self.sock.settimeout(0.5)
        self.s = None
        self.ip = None
        self.port = 6995
        self.seq = 0

    def send(self, data):
        self.sock.sendto(data, self.server)

    def recv_until(self, types, timeout):
        end = time.time() + timeout
        while time.time() < end:
            try:
                data, _ = self.sock.recvfrom(1400)
            except socket.timeout:
                continue
            if len(data) >= 5 and data[:4] == MAGIC and data[4] in types:
                return data
        return None

    def join(self):
        n = os.urandom(16)
        self.send(enc_hello(n))
        ch = self.recv_until({M_CHALLENGE, M_REFUSED}, 2.0)
        if not ch or ch[4] != M_CHALLENGE:
            return False
        cookie = ch[5 + 16:5 + 16 + 16]
        self.send(enc_join(n, cookie, self.password, self.name))
        w = self.recv_until({M_WELCOME, M_REFUSED}, 2.0)
        if not w or w[4] != M_WELCOME:
            return False
        self.s = w[5 + 16:5 + 16 + 8]
        self.ip = socket.inet_ntoa(w[5 + 16 + 8:5 + 16 + 8 + 4])
        return True

    def ping(self, flags):
        self.seq += 1
        self.send(enc_ping(self.s, self.seq, flags))

    def broadcast(self):
        self.send(enc_send(self.s, self.port, "255.255.255.255", 6995, b"RR"))

    def send_to(self, ip):
        self.send(enc_send(self.s, self.port, ip, 6995, b"RR"))

    def leave(self):
        if self.s:
            self.send(enc_leave(self.s))


def main(argv):
    args = {}
    flags = set()
    i = 1
    while i < len(argv):
        a = argv[i]
        if a == "--selftest":
            return selftest(argv[i + 1])
        if a in ("--selftest-live",):
            flags.add(a)
            i += 1
            continue
        args[a] = argv[i + 1]
        i += 2
    relay = args["--relay"]
    host, port = relay.rsplit(":", 1)
    server = (host, int(port))
    password = args.get("--password", "")
    spec = args.get("--players", "Ann:2,Bob:1,Cyd:3,Zed:0")
    seconds = float(args.get("--seconds", "60"))
    players = []
    for item in spec.split(","):
        name, state = item.rsplit(":", 1)
        players.append(Player(server, name, password, int(state)))
    for p in players:
        if not p.join():
            print("fake player", p.name, "could not join", flush=True)
            return 1
        p.ping(1 if p.state == 1 else 0)
        print("fake player", p.name, "online as", p.ip, "state", p.state, flush=True)
    if "--selftest-live" in flags:
        for p in players:
            p.leave()
        return 0
    # keep the states: hosting = broadcast in the last 10 s, racing = send to another client, browsing = flag
    other = players[1].ip if len(players) > 1 else players[0].ip
    end = time.time() + seconds
    last = 0.0
    try:
        while time.time() < end:
            now = time.time()
            if now - last >= 3.0:
                last = now
                for p in players:
                    p.ping(1 if p.state == 1 else 0)
                    if p.state == 2:
                        p.broadcast()
                    elif p.state == 3:
                        p.send_to(other)
            time.sleep(0.1)
    except KeyboardInterrupt:
        pass
    for p in players:
        p.leave()
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
