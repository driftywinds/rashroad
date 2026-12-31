# Road Rash relay

A small UDP relay server that turns the game's LAN multiplayer into an internet
game. Every client gets a virtual address in `10.77.0.0/16`; the port's Winsock
layer wraps each game datagram, and the relay delivers it to the client that owns
the destination address. One UDP port (7995 by default), one binary, no database.

The protocol is in [PROTOCOL.md](PROTOCOL.md). **Game data is not encrypted**, just
as on a LAN: anybody on the path can read it and take over a session. The password
keeps strangers out and is never sent over the network. Without one the relay is
open to everybody; see [Running it as a public relay](#running-it-as-a-public-relay).

## Start on a VPS with Docker

GitHub Actions builds the image for x86-64 and ARM64 and publishes it as
`ghcr.io/driftywinds/rashrelay:latest`. The server only downloads it; it needs two files:

```sh
mkdir roadrash-relay && cd roadrash-relay
curl -fLO https://raw.githubusercontent.com/driftywinds/rashroad/main/relay/compose.yaml
curl -fL -o .env https://raw.githubusercontent.com/driftywinds/rashroad/main/relay/.env.example
nano .env                    # set RELAY_PASSWORD=... (empty = open relay)
docker compose up -d
```

Open the port in **both** firewalls:

- on the VPS: `sudo ufw allow 7995/udp` (or the equivalent for your firewall);
- in the VPS provider's control panel / security group: allow inbound **UDP 7995**.

Docker publishes UDP 7995 with its own iptables rules, which can bypass ufw, so the
provider firewall is what really controls who can reach the port.

Check it:

```sh
docker compose ps            # the relay should be "healthy" after a few seconds
docker compose logs -f       # joins, leaves, refusals; one stats line per minute
```

`docker compose ps` showing `healthy` means the binary answered its own HELLO with a
valid CHALLENGE. Logs show names (escaped), virtual addresses and the number of
players online; real client addresses only at `RUST_LOG=debug`.

Update: `docker compose pull && docker compose up -d`. `.env` stays as it is. Every build also has a tag with its
full commit id, to go back to an older one.

To build the image yourself: `docker build -t ghcr.io/driftywinds/rashrelay:latest .` in this folder.

The Rust version of the image is the tag in the first line of the [Dockerfile](Dockerfile),
`FROM rust:1.101-bookworm`. To move to another Rust release, change that tag to an
existing `rust:<version>-bookworm` image (the builder and the binary must be built
together) and rebuild.

## Running it as a public relay

The game connects to a public relay unless the player enters another server, so the relay is built to stand open to
everybody (empty `RELAY_PASSWORD`):

- **The program.** Safe Rust only (`unsafe` is forbidden in it), no files, no commands, no database, no admin interface. A
  datagram is parsed with fixed lengths and never executed or stored; game data is only passed on. The build checks the
  dependencies against the RustSec list of known holes.
- **The container.** An empty image with one static binary: no shell, no package manager. It runs as an unprivileged
  user, on a read-only file system, without any Linux capability, cannot gain new rights, and has limits on memory, CPU
  and processes. Only UDP 7995 is published. Keep these lines in `compose.yaml`.
- **Abuse.** Forged senders get no more bytes than they send and cannot lock others out; joins, lobby codes, messages,
  bytes and broadcasts are limited; the log has a fixed size.
- **Players.** Private games use a code: others neither see nor reach the players in them. Traffic is not encrypted.

No program can promise to have no holes. Keep the server's system and Docker up to date, update the relay now and then
(`docker compose pull && docker compose up -d`), and do not mount the Docker socket or other folders into this container.
A flood larger than the server's connection can only be stopped by the provider.

## Settings

All settings are environment variables, read once at start. A bad value prints one
clear line and exits with code 2.

| Variable | Default | Meaning |
|---|---|---|
| `RELAY_BIND` | `0.0.0.0:7995` | address and port to listen on; `[::]:7995` works for IPv6 (IPv4 clients arrive as IPv4-mapped IPv6) |
| `RELAY_PASSWORD` | empty | password needed to join; empty = open relay |
| `RELAY_PASSWORD_FILE` | empty | read the password from a file instead (for Docker secrets); wins over `RELAY_PASSWORD`; the first line is used, without its line end; an empty first line = open |
| `RELAY_MAX_CLIENTS` | `256` | most sessions at once (1..100000) |
| `RELAY_MAX_PER_IP` | `16` | most sessions from one client IP, or one IPv6 /64 prefix (1..100000) |
| `RUST_LOG` | `info` | log filter, e.g. `debug`, `warn`, `roadrash_relay=debug` |

Limits built into the protocol (see [PROTOCOL.md](PROTOCOL.md)): payload 1..1024 bytes,
name 1..32 bytes, at most 1200 bytes per message, 1000 messages/s and 256 KiB/s per
client, 10 broadcasts/s, 5 player lists/s, 10 joins/s per IP (IPv6: per /64 prefix),
40 s timeout, and client addresses are forgotten 60 s after they are freed. In addition,
the relay delivers at most 5000 broadcast datagrams per second in total (burst 10000);
a broadcast that would exceed this is dropped whole.

## Docker networking and `RELAY_MAX_PER_IP`

Docker's userland proxy (Docker Desktop on Windows/macOS, and some Docker network
setups on Linux) can make **every client appear to come from the same address**, the
Docker gateway. Then `RELAY_MAX_PER_IP` counts all players together and the 17th
player is refused with "too many from this address". Raise it, for example
`RELAY_MAX_PER_IP=256` in `.env`, and rely on `RELAY_MAX_CLIENTS` and the password.
On Linux, `network_mode: host` (instead of `ports:`) avoids the proxy and keeps real
client addresses; `RELAY_BIND` then binds the host directly. Do not use host
networking on Docker Desktop.

## Bandwidth

Every datagram is wrapped: a client's SEND is `21 + payload` bytes (5-byte header,
8-byte session, 2-byte source port, 4-byte destination address, 2-byte destination
port), and each DELIVER to a receiver is the same size. So for payload size `P`,
`R` messages per second per sender and `N` receivers, the server moves about

```
R * (P + 21) bytes/s in, and R * (P + 21) * N bytes/s out
```

per sender. A broadcast to every other listening client is multiplied by `N`.
Example: two players, 50 datagrams/s each way, 200-byte payloads, direct sends:
2 * 50 * 221 = 22.1 kB/s in and the same out, about **350 kbit/s** in total.
Eight players all broadcasting 50/s with 200-byte payloads: 8 * 50 * 7 * 221 =
619 kB/s out, about **5 Mbit/s**. The relay does not look into payloads and adds
nothing to them.

## Run without Docker

```sh
cd relay
cargo build --release
RELAY_PASSWORD='choose-a-password' ./target/release/roadrash-relay
# in another shell: prove that it answers
RELAY_BIND=127.0.0.1:7995 ./target/release/roadrash-relay healthcheck
```

The healthcheck subcommand sends a HELLO to `127.0.0.1:<port of RELAY_BIND>` and exits
0 when a valid CHALLENGE with the same nonce arrives within 2 s, otherwise 1. It reads
the same environment variables as the server.

`cargo build --release` needs a C linker (MSVC Build Tools on Windows). For a static
Linux binary use the rock-solid route in the [Dockerfile](Dockerfile): install the
`x86_64-unknown-linux-musl` (or `aarch64-unknown-linux-musl`) target with rustup and
build with `--target`. On a server, run the binary under any process supervisor and
send it SIGTERM or Ctrl-C for a clean shutdown.

## Tests and development

```sh
cd relay
cargo fmt --check
cargo clippy --all-targets -- -D warnings
cargo test --locked        # unit tests, the 100000-input fuzz loop, and one real-socket test
```

`tests/vectors.txt` holds fixed hex examples of the join auth value and every message
type, generated from the same code and checked by the tests. The C client's tests use
this file too.
