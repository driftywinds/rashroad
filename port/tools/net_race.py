"""Two copies of the game race each other through a relay on this PC, without windows or sound.

  py tools/net_race.py <name> [--delay ms] [--jitter ms] [--loss percent] [--host-quit s] [--join-quit s]
                       [--limit s] [--relay-down s --relay-up s] [--tag build-tag]
                       [--lose-ask n]  (Bob's first n requests to join get lost)
                       [--ui]  (through the multiplayer dialogs; without it RR_NET skips them)
                       [--private]  (with --ui: a private game, joined with its code)
                       [--again]  (Bob tries to pick a race and must not; the host picks another one; both give up;
                                  the host picks a second race)
                       [--settings]  (the host changes level and cars after Bob has joined)
                       [--watch]  (Alice crashes and gets back on her bike by herself, Bob stops behind her and looks)
                       [--fight]  (with --watch: Alice hits Bob, who rides beside her: swing, kick and backhand in turn)
                       [--sound]  (the real sound and picture output, into devices that nobody hears or sees)
                       [--real-window]  (with --sound: a real window that is never shown)
                       [--slow-read ms]  (every packet read by the game's network tick takes this long)
                       [--real-sound]  (with --ui and --real-window: the PC's sound device, at volume 0)
                       [--hz n]  (every picture waits for a display of n Hz)
                       [--pump ms]  (each look at the window's events takes this long)
                       [--server host:port[,password]]  (use a running relay; no delay, loss or relay-down then)

Needs a build (build.ps1) and relay/target/release/roadrash-relay.exe. Logs, a frame every 5 s and the relay's
log go to recomp/logs/net/<name>/. All times count from the start of the run; the race starts after about 100 s.
The menus are driven by tools/driver/net-host.txt and net-join.txt."""
import argparse
import heapq
import os
import random
import socket
import subprocess
import threading
import time

PORT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ROOT = os.environ.get('ROADRASH_ROOT', os.path.dirname(PORT))
RELAY = os.path.join(os.path.dirname(PORT), 'relay', 'target', 'release', 'roadrash-relay.exe')
QUIET = 0x08000000 | 0x4000  # no window, below normal priority
PASSWORD = 'labpass'
CODE = 'K7QF2M'
ASK = bytes([10, 77, 0, 2]) + bytes(11)  # in Bob's request to join: Bob's address and the end of it


class Proxy:
    """UDP delay/jitter/loss proxy in front of the relay, one upstream socket per client address."""

    def __init__(self, relay_port, delay_ms=0, jitter_ms=0, loss=0, lose_ask=0):
        self.relay = ('127.0.0.1', relay_port)
        self.delay = delay_ms / 1000.0
        self.jitter = jitter_ms / 1000.0
        self.loss = loss / 100.0
        self.sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        self.sock.bind(('127.0.0.1', 0))
        self.sock.setblocking(False)
        self.port = self.sock.getsockname()[1]
        self.up = {}      # client address -> upstream socket
        self.down = {}    # upstream socket -> client address
        self.q = []       # heap of (when, seq, sock, data, addr)
        self.seq = 0
        self.stop = False
        self.lose_ask = lose_ask
        self.sent = 0
        self.dropped = 0
        self.t = threading.Thread(target=self._run, daemon=True)
        self.t.start()

    def _up(self, addr):
        u = self.up.get(addr)
        if u is None:
            u = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
            u.bind(('127.0.0.1', 0))
            u.connect(self.relay)
            u.setblocking(False)
            self.up[addr] = u
            self.down[u] = addr
        return u

    def _later(self, sock, data, addr):
        self.seq += 1
        heapq.heappush(self.q, (time.time() + self.delay + random.random() * self.jitter, self.seq, sock, data, addr))

    def _run(self):
        while not self.stop:
            try:
                data, addr = self.sock.recvfrom(4096)
                if self.lose_ask and ASK in data:
                    self.lose_ask -= 1
                    self.dropped += 1
                elif random.random() >= self.loss:
                    self._later(self._up(addr), data, None)
                else:
                    self.dropped += 1
            except OSError:
                pass
            for u in list(self.up.values()):
                try:
                    data = u.recv(4096)
                    if random.random() >= self.loss:
                        heapq.heappush(self.q, (time.time() + self.delay + random.random() * self.jitter, self.seq, u, data, self.down[u]))
                        self.seq += 1
                    else:
                        self.dropped += 1
                except OSError:
                    pass
            now = time.time()
            while self.q and self.q[0][0] <= now:
                _, _, sock, data, addr = heapq.heappop(self.q)
                try:
                    if addr is None:
                        sock.send(data)
                    else:
                        self.sock.sendto(data, addr)
                    self.sent += 1
                except OSError:
                    pass
            time.sleep(0.001)

    def close(self):
        self.stop = True
        for u in self.up.values():
            u.close()
        self.sock.close()


def free_port():
    with socket.socket(socket.AF_INET, socket.SOCK_DGRAM) as s:
        s.bind(('127.0.0.1', 0))
        return s.getsockname()[1]


def start_relay(port, out):
    env = dict(os.environ, RELAY_BIND='127.0.0.1:%d' % port, RELAY_PASSWORD=PASSWORD, RUST_LOG='info')
    return subprocess.Popen([RELAY], env=env, stdout=open(os.path.join(out, 'relay.log'), 'ab'),
                            stderr=subprocess.STDOUT, creationflags=QUIET)


def key(ms, code):
    return ['%d key down %d' % (ms, code), '%d key up %d' % (ms + 100, code)]


def click(ms, x, y):
    return ['%d mouse move %d %d' % (ms, x, y), '%d mouse move %d %d' % (ms + 1000, x, y),
            '%d mouse down 0' % (ms + 1500), '%d mouse up 0' % (ms + 1700)]


# extra steps of the scripts, in ms of the copy's own time (Bob starts 15 s after Alice)
ENTER, ESC, LEFT, RIGHT = 13, 27, 37, 39
PRIVATE = {'Alice': key(38500, RIGHT) + key(39000, ENTER) + key(39500, LEFT),
           'Bob': key(29000, RIGHT) + key(30000, ENTER) + ['%d char %d' % (32000 + 100 * i, ord(c)) for i, c in enumerate(CODE)] + key(34000, ENTER)}
AGAIN = {'Alice': key(82000, RIGHT) + key(105000, ESC) + key(106500, ESC)
         + [e for t in range(118000, 160000, 4000) for e in key(t, ENTER)],
         'Bob': click(55000, 30, 459) + key(60000, ENTER) + key(100000, ESC) + key(101500, ESC)
         + [e for t in range(112000, 135000, 4000) for e in key(t, ENTER)]}
# --watch: W for a while, then hands off: the rider goes back to the bike by himself
SETTINGS = {'Alice': click(63500, 40, 416) + click(66000, 436, 213) + click(68500, 436, 141) + click(71000, 436, 177), 'Bob': []}
WATCH = {'Alice': ['97000 key down 87', '106000 key up 87', '135000 key down 87', '180000 key up 87'],
         'Bob': ['82150 key down 87', '91500 key up 87', '91500 key down 83', '94000 key up 83']}
FIGHT = [e for i in range(16) for t, k in [(98500 + 450 * i, (38, 40, 32)[i % 3])]
         for e in ('%d key down %d' % (t, k), '%d key up %d' % (t + 60, k))]
DRIVE_FROM = {'Alice': 93500, 'Bob': 60000}


def start_game(name, script, quit_s, relay, out, tag, pump_ms=0, ui=False, sound=False, extra=(), watch=False, fight=False):
    folder = os.path.join(out, name)
    for sub in ('prefs', 'frames'):
        os.makedirs(os.path.join(folder, sub), exist_ok=True)
    # events run in file order, so what comes after the quit has to go
    lines = [x.strip() for x in open(os.path.join(PORT, 'tools', 'driver', script)) if x.strip()]
    if watch:
        lines = [x for x in lines if int(x.split()[0]) < DRIVE_FROM[name]] + [x.replace('82150', '81920') if fight else x for x in WATCH[name]]
    if extra:
        lines = sorted(lines + list(extra), key=lambda x: int(x.split()[0]))
    lines = [x for x in lines if int(x.split()[0]) < quit_s * 1000] + ['%d quit' % (quit_s * 1000)]
    path = os.path.join(folder, 'script.txt')
    with open(path, 'w') as f:
        f.write('\n'.join(lines) + '\n')
    env = dict(os.environ, RR_VIDEO_HEADLESS='0' if os.environ.get('SDL_VIDEO_DRIVER') == 'offscreen' else '1', RR_AUDIO_SILENT='1', RR_VIDEO_STATS='1', RR_LOG_NET='1',
               RR_NET='relay:' + relay, RR_NET_NAME=name, ROADRASH_ROOT=ROOT,
               ROADRASH_PREFS=os.path.join(folder, 'prefs'), RR_INPUT_SCRIPT=path,
               RR_VIDEO_DUMP_DIR=os.path.join(folder, 'frames'), RR_VIDEO_DUMP_INTERVAL_MS=os.environ.get('RR_VIDEO_DUMP_INTERVAL_MS', '5000'),
               RR_PUMP_MS=str(int(pump_ms)))
    if sound == 'device':  # the real one, at volume 0
        del env['RR_AUDIO_SILENT']
        env['RR_VIDEO_HEADLESS'] = '0'
    elif sound:
        del env['RR_AUDIO_SILENT']
        env.update(SDL_AUDIO_DRIVER='dummy', RR_VIDEO_HEADLESS='0')
        if 'RR_WINDOW_HIDDEN' not in env:
            env['SDL_VIDEO_DRIVER'] = 'offscreen'
    if ui:  # through the multiplayer dialogs, with the server already filled in
        del env['RR_NET'], env['RR_NET_NAME']
        server, _, password = relay.partition(',')
        with open(os.path.join(folder, 'prefs', 'port_options.txt'), 'w') as f:
            f.write('volume_master=0\nnet_last=1\nnet_server=%s\nnet_password=%s\nnet_name=%s\n'
                    % (server.replace(':', '%3A'), password, name))
    env['PATH'] = os.path.join(PORT, 'third_party', 'SDL3-3.4.22', 'SDL3-3.4.22', 'lib', 'x64') + ';' + env['PATH']
    exe = os.path.join(PORT, 'recomp', 'build' + ('-' + tag if tag else ''), 'obj', 'rrsim.exe')
    return subprocess.Popen([exe, os.path.join(ROOT, 'RoadRash95.exe')], env=env, cwd=PORT, stdin=subprocess.DEVNULL,
                            stdout=subprocess.DEVNULL, stderr=open(os.path.join(folder, 'log.txt'), 'wb'),
                            creationflags=QUIET)


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('name')
    for flag, default in (('delay', 0), ('jitter', 0), ('loss', 0), ('host-quit', 200), ('join-quit', 215),
                          ('limit', 300), ('relay-down', 0), ('relay-up', 0), ('pump', 0)):
        p.add_argument('--' + flag, type=float, default=default)
    p.add_argument('--tag', default='')
    p.add_argument('--server', default='')
    p.add_argument('--ui', action='store_true')
    p.add_argument('--sound', action='store_true')
    p.add_argument('--private', action='store_true')
    p.add_argument('--again', action='store_true')
    p.add_argument('--settings', action='store_true')
    p.add_argument('--fight', action='store_true')
    p.add_argument('--lose-ask', type=int, default=0)
    p.add_argument('--watch', action='store_true')
    p.add_argument('--hz', type=int, default=0)
    p.add_argument('--slow-read', type=int, default=0)
    p.add_argument('--real-window', action='store_true')
    p.add_argument('--real-sound', action='store_true')
    a = p.parse_args()
    out = os.path.join(PORT, 'recomp', 'logs', 'net', a.name)
    os.makedirs(out, exist_ok=True)
    relay = proxy = None
    server = a.server
    if not server:
        port = free_port()
        relay = start_relay(port, out)
        time.sleep(1)
        proxy = Proxy(port, a.delay, a.jitter, a.loss, a.lose_ask)
        server = '127.0.0.1:%d,%s' % (proxy.port, PASSWORD)
    ui = '-ui' if a.ui else ''
    os.environ['RR_FAKE_HZ'] = str(a.hz)
    os.environ['RR_SLOW_READ_MS'] = str(a.slow_read)
    if a.real_sound:
        a.sound = 'device'
    if a.real_window:
        os.environ['RR_WINDOW_HIDDEN'] = '1'
    os.environ['RR_NET_CODE'] = CODE
    extra = {n: (PRIVATE[n] if a.private else []) + (AGAIN[n] if a.again else []) + (SETTINGS[n] if a.settings else []) + (FIGHT if a.fight and n == 'Alice' else []) for n in ('Alice', 'Bob')}
    begin = time.time()
    games = {'Alice': start_game('Alice', 'net-host%s.txt' % ui, a.host_quit, server, out, a.tag, a.pump, a.ui, a.sound, extra['Alice'], a.watch, a.fight)}
    done = {}
    down = up = False
    try:
        while time.time() - begin < a.limit and len(done) < 2:
            t = time.time() - begin
            if t > 15 and 'Bob' not in games:
                games['Bob'] = start_game('Bob', 'net-join%s.txt' % ui, a.join_quit, server, out, a.tag, a.pump, a.ui, a.sound, extra['Bob'], a.watch, a.fight)
            if relay and a.relay_down and t > a.relay_down and not down:
                relay.kill()
                down = True
            if relay and a.relay_up and t > a.relay_up and not up:
                relay = start_relay(port, out)
                up = True
            for name, game in games.items():
                if name not in done and game.poll() is not None:
                    done[name] = game.returncode
                    print('%s ended after %.1f s, exit code %d' % (name, t, game.returncode))
            time.sleep(0.2)
    finally:
        for name, game in games.items():
            if game.poll() is None:
                print(name, 'did not end within the limit')
                game.kill()
        if relay:
            relay.kill()
            proxy.close()
    if proxy:
        print('datagrams passed on: %d, lost on purpose: %d' % (proxy.sent, proxy.dropped))
    print('see', out)
    return 0 if len(done) == 2 and not any(done.values()) else 1


if __name__ == '__main__':
    raise SystemExit(main())
