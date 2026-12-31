# Relay protocol, version 1

The relay is a virtual LAN for the game's own UDP multiplayer. Every client gets a virtual IPv4 address; the port's
Winsock layer wraps each datagram the game sends, and the relay passes it to the client that owns the destination.
The relay never looks into the game's payload and never sends to an address that did not prove it can receive.

One UDP port, default 7995. All integers are big-endian. One message per datagram. Anything malformed, too long,
of the wrong length or with an unknown type is dropped without an answer.

Limits: payload 1..1024 bytes, any message at most 1200 bytes, name 1..32 bytes of UTF-8 without control characters.

## Messages

Every message starts with the 4 bytes `RRL1`, then the type (u8). `S` below is the session, a random u64: it
identifies the client and is its secret. `N` is the client's random 16-byte nonce for one attempt to join.

| Type | Name | From | Body |
|---|---|---|---|
| 0x01 | HELLO | client | N, then zeros up to a total of 64 bytes (shorter is dropped) |
| 0x81 | CHALLENGE | relay | N, cookie[16], flags u8 (bit 0: password required) |
| 0x02 | JOIN | client | N, cookie[16], auth[32], name length u8, name, optional: wanted virtual ip[4] |
| 0x82 | WELCOME | relay | N, S, virtual ip[4], players online u16 |
| 0x83 | REFUSED | relay | N, code u8: 1 wrong password, 2 relay full, 3 cookie expired (start again), 4 too many from this address, 5 bad name |
| 0x03 | PING | client | S, sequence u32, flags u8 (bit 0: the game listens on port 6995) |
| 0x84 | PONG | relay | S, sequence u32, players online u16 |
| 0x04 | SEND | client | S, source port u16, destination ip[4], destination port u16, payload |
| 0x85 | DELIVER | relay | S (of the receiver), source ip[4], source port u16, destination port u16, payload |
| 0x05 | LIST | client | S, request u16, offset u16 |
| 0x86 | PLAYERS | relay | S, request u16, total u16, offset u16, count u8, entries |
| 0x87 | PATH | relay | S, check[8] |
| 0x06 | PATH_OK | client | S, check[8] |
| 0x07 | LEAVE | client | S |
| 0x88 | GONE | relay | S as received: no such session, join again |
| 0x08 | ROOM | client | S, lobby code: 6..16 characters A-Z and 0-9, or nothing for the public lobby |
| 0x89 | ROOM_OK | relay | S, the code as received: the client is in this lobby now |

A PLAYERS entry is: virtual ip[4], state u8, name length u8, name. As many entries as fit into 1200 bytes; the client
asks again with a higher offset. The asking client is included, and only clients in the same lobby. Order: by virtual ip.

## Joining

1. The client sends HELLO. The relay keeps nothing and answers CHALLENGE. The cookie is the first 16 bytes of
   HMAC-SHA256(relay secret, client ip, client port, N, time slot of 30 s); the current and the previous slot are valid.
   The relay secret is random at every start.
2. The client sends JOIN. `auth` is HMAC-SHA256(key = password, "RRL1-join" + cookie + N + name), or 32 zero bytes when
   no password is required. Compare in constant time.
3. The relay answers WELCOME, or REFUSED. A repeated JOIN with the same N from the same address gets the same WELCOME.

The client repeats HELLO and JOIN after 0.5, 1, 2 and 4 s, then reports that the relay does not answer.

## Staying connected

- The client sends PING every 10 s, and at once when its flags change. The relay forgets a client after 40 s without a
  valid message, or at LEAVE. After GONE, or after 30 s without an answer, the client joins again and
  asks for the address it had (`wanted`). It gets it unless somebody else has it, so a running game goes on after a
  relay restart. A session of the same name from the same network address that was silent for 20 s gives up the
  address.
- A valid message for a session from a new address (a phone changed networks) is processed, but answers and game data
  keep going to the old address until the new one has returned PATH_OK. The relay sends at most one PATH per second
  and session. This stops a client from pointing its traffic at somebody else.
- GONE goes to the sender of any session message with an unknown S; it is never longer than what it answers.

## Lobbies

Every session starts in the public lobby. ROOM moves it into the private lobby with that code; there is no list of
codes and no answer that tells whether anybody else is in one. Clients in different lobbies do not see each other in
PLAYERS, and nothing is delivered between them, neither broadcasts nor direct messages. The client repeats ROOM every
0.5 s until ROOM_OK, and sends it again after every WELCOME, because a new session is in the public lobby. An older
relay does not answer; after 10 tries the client says so. Changing the lobby counts against a limit per address
(below), so codes cannot be found by trying: a six-character code is one of 887 million.

## Addresses and delivery

- Virtual addresses come from 10.77.0.0/16, from 10.77.0.1 up, lowest free first; an address freed less than 60 s ago is
  not given out again unless nothing else is left, or a JOIN asks for it (`wanted`).
- SEND to a client's virtual address goes to that client only. SEND to an unknown address is dropped.
- SEND to 255.255.255.255 goes to every other client whose last PING had flag bit 0 set.
- A client may send to its own address.

## State shown in the player list

0 idle; 1 browsing: flag bit 0 is set; 2 hosting: sent a broadcast in the last 10 s; 3 playing: sent to another client's
address in the last 10 s. If several apply: 2, then 3, then 1.

## Rate limits (token buckets, per session unless noted)

1000 messages/s (burst 2000), 256 KiB/s (burst 512 KiB), broadcasts 10/s (burst 20), LIST 5/s (burst 20),
HELLO and JOIN 10/s (burst 30) per source IP. What exceeds a limit is dropped. JOINs with a valid cookie and changes
of the lobby are counted once more, 10/s (burst 30) per source IP, in a table that forged addresses cannot fill.

## Security notes

The game's data is not encrypted, as on a LAN: anybody on the path can read it and take over a session. The password
keeps strangers out; it is never sent. Before a client is known the relay never answers with more bytes than it got.
