//! Wire format, as specified in PROTOCOL.md. Pure functions only.

pub const MAGIC: [u8; 4] = *b"RRL1";

pub const HELLO: u8 = 0x01;
pub const JOIN: u8 = 0x02;
pub const PING: u8 = 0x03;
pub const SEND: u8 = 0x04;
pub const LIST: u8 = 0x05;
pub const PATH_OK: u8 = 0x06;
pub const LEAVE: u8 = 0x07;
pub const ROOM: u8 = 0x08;

pub const CHALLENGE: u8 = 0x81;
pub const WELCOME: u8 = 0x82;
pub const REFUSED: u8 = 0x83;
pub const PONG: u8 = 0x84;
pub const DELIVER: u8 = 0x85;
pub const PLAYERS: u8 = 0x86;
pub const PATH: u8 = 0x87;
pub const GONE: u8 = 0x88;
pub const ROOM_OK: u8 = 0x89;

/// REFUSED codes.
pub const WRONG_PASSWORD: u8 = 1;
pub const RELAY_FULL: u8 = 2;
pub const COOKIE_EXPIRED: u8 = 3;
pub const TOO_MANY: u8 = 4;
pub const BAD_NAME: u8 = 5;

pub const HELLO_LEN: usize = 64;
pub const NONCE_LEN: usize = 16;
pub const COOKIE_LEN: usize = 16;
pub const AUTH_LEN: usize = 32;
pub const CHECK_LEN: usize = 8;
pub const HEADER_LEN: usize = 5;
pub const COOKIE_FLAG_PASSWORD: u8 = 1;

/// Largest message sent or accepted, in bytes.
pub const MAX_MSG: usize = 1200;
pub const MAX_PAYLOAD: usize = 1024;
pub const MAX_NAME: usize = 32;
/// A private lobby's code: this many characters A-Z and 0-9. No code = the public lobby.
pub const ROOM_CODE: std::ops::RangeInclusive<usize> = 6..=16;
pub const BAD_BROADCAST_IP: [u8; 4] = [255; 4];
pub const FLAG_LISTENING: u8 = 1;

pub const JOIN_PREFIX: &[u8] = b"RRL1-join";

/// Cookie input: client ip (4 bytes), client port (u16), N, time slot (u64), numbers big-endian.
pub fn cookie_input(ip: [u8; 4], port: u16, nonce: &[u8; NONCE_LEN], slot: u64) -> Vec<u8> {
    let mut out = Vec::with_capacity(4 + 2 + NONCE_LEN + 8);
    out.extend_from_slice(&ip);
    out.extend_from_slice(&port.to_be_bytes());
    out.extend_from_slice(nonce);
    out.extend_from_slice(&slot.to_be_bytes());
    out
}

fn fixed<const N: usize>(data: &[u8], at: usize) -> Option<[u8; N]> {
    data.get(at..at.checked_add(N)?)?.try_into().ok()
}

fn be16(data: &[u8], at: usize) -> Option<u16> {
    fixed(data, at).map(u16::from_be_bytes)
}

fn be32(data: &[u8], at: usize) -> Option<u32> {
    fixed(data, at).map(u32::from_be_bytes)
}

fn be64(data: &[u8], at: usize) -> Option<u64> {
    fixed(data, at).map(u64::from_be_bytes)
}

pub struct Player<'a> {
    pub ip: [u8; 4],
    pub state: u8,
    pub name: &'a [u8],
}

#[derive(Clone, Debug, PartialEq, Eq)]
pub enum ClientMessage {
    Hello {
        nonce: [u8; NONCE_LEN],
    },
    Join {
        nonce: [u8; NONCE_LEN],
        cookie: [u8; COOKIE_LEN],
        auth: [u8; AUTH_LEN],
        name: Vec<u8>,
        /// The virtual address the client had before, if any.
        wanted: Option<[u8; 4]>,
    },
    Ping {
        session: u64,
        seq: u32,
        flags: u8,
    },
    Send {
        session: u64,
        source_port: u16,
        dest_ip: [u8; 4],
        dest_port: u16,
        payload: Vec<u8>,
    },
    List {
        session: u64,
        request: u16,
        offset: u16,
    },
    PathOk {
        session: u64,
        check: [u8; CHECK_LEN],
    },
    Leave {
        session: u64,
    },
    Room {
        session: u64,
        /// Empty: the public lobby.
        code: Vec<u8>,
    },
}

/// Parses one datagram. HELLO is padded with zeros to 64 bytes; padding is not checked.
pub fn parse(datagram: &[u8]) -> Option<ClientMessage> {
    if datagram.len() > MAX_MSG || fixed::<4>(datagram, 0)? != MAGIC {
        return None;
    }
    let body = datagram.get(HEADER_LEN..)?;
    let msg = match *datagram.get(4)? {
        HELLO => {
            if datagram.len() != HELLO_LEN || body.get(NONCE_LEN..)?.iter().any(|&b| b != 0) {
                return None;
            }
            ClientMessage::Hello {
                nonce: fixed(body, 0)?,
            }
        }
        JOIN => {
            let name_len = usize::from(*body.get(64)?);
            if name_len == 0 || name_len > MAX_NAME {
                return None;
            }
            let name_end = 65 + name_len;
            let wanted = match body.len().checked_sub(name_end)? {
                0 => None,
                4 => Some(fixed(body, name_end)?),
                _ => return None,
            };
            ClientMessage::Join {
                nonce: fixed(body, 0)?,
                cookie: fixed(body, 16)?,
                auth: fixed(body, 32)?,
                name: body.get(65..name_end)?.to_vec(),
                wanted,
            }
        }
        PING if body.len() == 13 => ClientMessage::Ping {
            session: be64(body, 0)?,
            seq: be32(body, 8)?,
            flags: *body.get(12)?,
        },
        SEND if (17..=16 + MAX_PAYLOAD).contains(&body.len()) => ClientMessage::Send {
            session: be64(body, 0)?,
            source_port: be16(body, 8)?,
            dest_ip: fixed(body, 10)?,
            dest_port: be16(body, 14)?,
            payload: body.get(16..)?.to_vec(),
        },
        LIST if body.len() == 12 => ClientMessage::List {
            session: be64(body, 0)?,
            request: be16(body, 8)?,
            offset: be16(body, 10)?,
        },
        PATH_OK if body.len() == 16 => ClientMessage::PathOk {
            session: be64(body, 0)?,
            check: fixed(body, 8)?,
        },
        LEAVE if body.len() == 8 => ClientMessage::Leave {
            session: be64(body, 0)?,
        },
        ROOM if body.len() == 8
            || body
                .len()
                .checked_sub(8)
                .is_some_and(|n| ROOM_CODE.contains(&n)) =>
        {
            let code = body.get(8..)?;
            if !code
                .iter()
                .all(|b| b.is_ascii_uppercase() || b.is_ascii_digit())
            {
                return None;
            }
            ClientMessage::Room {
                session: be64(body, 0)?,
                code: code.to_vec(),
            }
        }
        _ => return None,
    };
    Some(msg)
}

/// Starts a message. The caller appends the body.
pub fn start(kind: u8, body_len: usize) -> Vec<u8> {
    let mut out = Vec::with_capacity(HEADER_LEN + body_len);
    out.extend_from_slice(&MAGIC);
    out.push(kind);
    out
}

fn be16_or_max(n: usize) -> [u8; 2] {
    u16::try_from(n).unwrap_or(u16::MAX).to_be_bytes()
}

pub fn challenge(nonce: &[u8; NONCE_LEN], cookie: &[u8; COOKIE_LEN], flags: u8) -> Vec<u8> {
    let mut out = start(CHALLENGE, 33);
    out.extend_from_slice(nonce);
    out.extend_from_slice(cookie);
    out.push(flags);
    out
}

pub fn welcome(nonce: &[u8; NONCE_LEN], session: u64, ip: [u8; 4], players: usize) -> Vec<u8> {
    let mut out = start(WELCOME, 30);
    out.extend_from_slice(nonce);
    out.extend_from_slice(&session.to_be_bytes());
    out.extend_from_slice(&ip);
    out.extend_from_slice(&be16_or_max(players));
    out
}

pub fn refused(nonce: &[u8; NONCE_LEN], code: u8) -> Vec<u8> {
    let mut out = start(REFUSED, 17);
    out.extend_from_slice(nonce);
    out.push(code);
    out
}

pub fn pong(session: u64, seq: u32, players: usize) -> Vec<u8> {
    let mut out = start(PONG, 14);
    out.extend_from_slice(&session.to_be_bytes());
    out.extend_from_slice(&seq.to_be_bytes());
    out.extend_from_slice(&be16_or_max(players));
    out
}

pub fn deliver(
    session: u64,
    source_ip: [u8; 4],
    source_port: u16,
    dest_port: u16,
    payload: &[u8],
) -> Vec<u8> {
    let mut out = start(DELIVER, 18 + payload.len());
    out.extend_from_slice(&session.to_be_bytes());
    out.extend_from_slice(&source_ip);
    out.extend_from_slice(&source_port.to_be_bytes());
    out.extend_from_slice(&dest_port.to_be_bytes());
    out.extend_from_slice(payload);
    out
}

pub fn players_header(session: u64, request: u16, total: usize, offset: u16, count: u8) -> Vec<u8> {
    let mut out = start(PLAYERS, 19);
    out.extend_from_slice(&session.to_be_bytes());
    out.extend_from_slice(&request.to_be_bytes());
    out.extend_from_slice(&be16_or_max(total));
    out.extend_from_slice(&offset.to_be_bytes());
    out.push(count);
    out
}

pub fn player_entry(out: &mut Vec<u8>, player: &Player<'_>) {
    out.extend_from_slice(&player.ip);
    out.push(player.state);
    out.push(player.name.len().min(MAX_NAME) as u8);
    out.extend_from_slice(player.name.get(..MAX_NAME).unwrap_or(player.name));
}

pub fn path(session: u64, check: &[u8; CHECK_LEN]) -> Vec<u8> {
    let mut out = start(PATH, 16);
    out.extend_from_slice(&session.to_be_bytes());
    out.extend_from_slice(check);
    out
}

pub fn gone(session: u64) -> Vec<u8> {
    let mut out = start(GONE, 8);
    out.extend_from_slice(&session.to_be_bytes());
    out
}

pub fn room_ok(session: u64, code: &[u8]) -> Vec<u8> {
    let mut out = start(ROOM_OK, 8 + code.len());
    out.extend_from_slice(&session.to_be_bytes());
    out.extend_from_slice(code);
    out
}

pub fn hello(nonce: &[u8; NONCE_LEN]) -> Vec<u8> {
    let mut out = vec![0u8; HELLO_LEN];
    out[..4].copy_from_slice(&MAGIC);
    out[4] = HELLO;
    out[5..21].copy_from_slice(nonce);
    out
}

#[cfg(test)]
pub fn join(
    nonce: &[u8; NONCE_LEN],
    cookie: &[u8; COOKIE_LEN],
    auth: &[u8; AUTH_LEN],
    name: &[u8],
) -> Vec<u8> {
    let mut out = start(JOIN, 49 + name.len());
    out.extend_from_slice(nonce);
    out.extend_from_slice(cookie);
    out.extend_from_slice(auth);
    out.push(name.len().min(MAX_NAME) as u8);
    out.extend_from_slice(name);
    out
}

#[cfg(test)]
pub fn ping(session: u64, seq: u32, flags: u8) -> Vec<u8> {
    let mut out = start(PING, 13);
    out.extend_from_slice(&session.to_be_bytes());
    out.extend_from_slice(&seq.to_be_bytes());
    out.push(flags);
    out
}

#[cfg(test)]
pub fn send(
    session: u64,
    source_port: u16,
    dest_ip: [u8; 4],
    dest_port: u16,
    payload: &[u8],
) -> Vec<u8> {
    let mut out = start(SEND, 16 + payload.len());
    out.extend_from_slice(&session.to_be_bytes());
    out.extend_from_slice(&source_port.to_be_bytes());
    out.extend_from_slice(&dest_ip);
    out.extend_from_slice(&dest_port.to_be_bytes());
    out.extend_from_slice(payload);
    out
}

#[cfg(test)]
pub fn list(session: u64, request: u16, offset: u16) -> Vec<u8> {
    let mut out = start(LIST, 12);
    out.extend_from_slice(&session.to_be_bytes());
    out.extend_from_slice(&request.to_be_bytes());
    out.extend_from_slice(&offset.to_be_bytes());
    out
}

#[cfg(test)]
pub fn path_ok(session: u64, check: &[u8; CHECK_LEN]) -> Vec<u8> {
    let mut out = start(PATH_OK, 16);
    out.extend_from_slice(&session.to_be_bytes());
    out.extend_from_slice(check);
    out
}

#[cfg(test)]
pub fn room(session: u64, code: &[u8]) -> Vec<u8> {
    let mut out = start(ROOM, 8 + code.len());
    out.extend_from_slice(&session.to_be_bytes());
    out.extend_from_slice(code);
    out
}

#[cfg(test)]
pub fn leave(session: u64) -> Vec<u8> {
    let mut out = start(LEAVE, 8);
    out.extend_from_slice(&session.to_be_bytes());
    out
}

#[cfg(test)]
mod tests {
    use super::*;

    const N: [u8; 16] = [0x10; 16];
    const C: [u8; 16] = [0x20; 16];
    const A: [u8; 32] = [0x30; 32];
    const K: [u8; 8] = [0x40; 8];
    const S: u64 = 0x1122_3344_5566_7788;

    fn hex(bytes: &[u8]) -> String {
        bytes.iter().map(|b| format!("{b:02x}")).collect()
    }

    fn unhex(s: &str) -> Vec<u8> {
        (0..s.len())
            .step_by(2)
            .map(|i| u8::from_str_radix(s.get(i..i + 2).unwrap_or(""), 16).unwrap_or(0))
            .collect()
    }

    /// Hand-written examples: (name, bytes, decoded value).
    fn examples() -> Vec<(&'static str, Vec<u8>, ClientMessage)> {
        let mut hello = vec![b'R', b'R', b'L', b'1', 1];
        hello.extend_from_slice(&N);
        hello.resize(64, 0);

        let mut join = vec![b'R', b'R', b'L', b'1', 2];
        join.extend_from_slice(&N);
        join.extend_from_slice(&C);
        join.extend_from_slice(&A);
        join.push(4);
        join.extend_from_slice(b"Alex");

        let mut ping = vec![b'R', b'R', b'L', b'1', 3];
        ping.extend_from_slice(&S.to_be_bytes());
        ping.extend_from_slice(&0xDEAD_BEEFu32.to_be_bytes());
        ping.push(1);

        let mut send = vec![b'R', b'R', b'L', b'1', 4];
        send.extend_from_slice(&S.to_be_bytes());
        send.extend_from_slice(&6995u16.to_be_bytes());
        send.extend_from_slice(&[10, 77, 0, 2]);
        send.extend_from_slice(&7000u16.to_be_bytes());
        send.extend_from_slice(b"hi");

        let mut list = vec![b'R', b'R', b'L', b'1', 5];
        list.extend_from_slice(&S.to_be_bytes());
        list.extend_from_slice(&7u16.to_be_bytes());
        list.extend_from_slice(&40u16.to_be_bytes());

        let mut path_ok = vec![b'R', b'R', b'L', b'1', 6];
        path_ok.extend_from_slice(&S.to_be_bytes());
        path_ok.extend_from_slice(&K);

        let mut leave = vec![b'R', b'R', b'L', b'1', 7];
        leave.extend_from_slice(&S.to_be_bytes());

        vec![
            ("hello", hello, ClientMessage::Hello { nonce: N }),
            (
                "join",
                join,
                ClientMessage::Join {
                    nonce: N,
                    cookie: C,
                    auth: A,
                    name: b"Alex".to_vec(),
                    wanted: None,
                },
            ),
            (
                "ping",
                ping,
                ClientMessage::Ping {
                    session: S,
                    seq: 0xDEAD_BEEF,
                    flags: 1,
                },
            ),
            (
                "send",
                send,
                ClientMessage::Send {
                    session: S,
                    source_port: 6995,
                    dest_ip: [10, 77, 0, 2],
                    dest_port: 7000,
                    payload: b"hi".to_vec(),
                },
            ),
            (
                "list",
                list,
                ClientMessage::List {
                    session: S,
                    request: 7,
                    offset: 40,
                },
            ),
            (
                "path_ok",
                path_ok,
                ClientMessage::PathOk {
                    session: S,
                    check: K,
                },
            ),
            ("leave", leave, ClientMessage::Leave { session: S }),
        ]
    }

    #[test]
    fn client_messages_round_trip_exact_bytes() {
        for (name, bytes, msg) in examples() {
            assert_eq!(parse(&bytes), Some(msg), "{name}");
        }
    }

    #[test]
    fn client_messages_reject_truncated_and_extended_forms() {
        for (name, bytes, _) in examples() {
            // SEND is valid from a one-byte payload; everything else has one length.
            let shortest = if bytes.get(4) == Some(&SEND) {
                HEADER_LEN + 17
            } else {
                bytes.len()
            };
            for len in 0..bytes.len() {
                let expected = if bytes.get(4) == Some(&SEND) && len >= shortest {
                    parse(&bytes[..shortest])
                } else {
                    None
                };
                assert_eq!(parse(&bytes[..len]), expected, "{name} truncated to {len}");
            }
            // JOIN holds a name, so the next byte would be one more name byte.
            if bytes.get(4) != Some(&JOIN) && bytes.get(4) != Some(&SEND) {
                let mut long = bytes.clone();
                long.push(0);
                assert_eq!(parse(&long), None, "{name} with a byte too many");
            }
        }
    }

    #[test]
    fn join_name_length_must_match() {
        let mut join = examples().into_iter().nth(1).expect("join").1;
        let at = join.len() - 5;
        join[at] = 5;
        assert_eq!(parse(&join), None);
        join.push(b'x');
        assert!(parse(&join).is_some());
        join[at] = 0;
        assert_eq!(parse(&join), None);
        join[at] = (MAX_NAME + 1) as u8;
        assert_eq!(parse(&join), None);
    }

    #[test]
    fn room_codes() {
        let code = |c: &[u8]| match parse(&room(S, c)) {
            Some(ClientMessage::Room { session: S, code }) => Some(code),
            _ => None,
        };
        for good in [&b""[..], b"K7QF2M", b"ABCDEFGH01234567"] {
            assert_eq!(code(good).as_deref(), Some(good));
        }
        for bad in [
            &b"A"[..],
            b"ABCDE",
            b"abcdef",
            b"ABC DE",
            b"ABCDEF\0",
            b"ABCDEFGH012345678",
        ] {
            assert_eq!(code(bad), None, "{bad:?}");
        }
    }

    #[test]
    fn padding_and_oversize() {
        let mut hello = vec![b'R', b'R', b'L', b'1', 1];
        hello.extend_from_slice(&N);
        assert_eq!(parse(&hello), None);
        hello.resize(64, 0);
        assert_eq!(parse(&hello), Some(ClientMessage::Hello { nonce: N }));
        hello.push(0);
        assert_eq!(parse(&hello), None);
        hello.pop();
        // Padding must be zeros.
        hello[63] = 0xFF;
        assert_eq!(parse(&hello), None);

        let mut send = examples().into_iter().nth(3).expect("send").1;
        send.resize(HEADER_LEN + 16 + MAX_PAYLOAD, 0);
        assert!(parse(&send).is_some());
        send.push(0);
        assert_eq!(parse(&send), None);
    }

    #[test]
    fn unknown_or_relay_types_are_rejected() {
        let types = [
            0u8, 9, 0x80, CHALLENGE, WELCOME, REFUSED, PONG, DELIVER, PLAYERS, PATH, GONE, ROOM_OK,
            0xFF,
        ];
        for kind in types {
            let mut d = examples().into_iter().nth(6).expect("leave").1;
            d[4] = kind;
            assert_eq!(parse(&d), None, "type {kind:#x}");
        }
        assert_eq!(parse(b"RRL2\x07\0\0\0\0\0\0\0\0"), None);
    }

    #[test]
    fn relay_messages_encode_exact_bytes() {
        assert_eq!(
            hex(&challenge(&N, &C, 1)),
            ["52524c3181", &hex(&N), &hex(&C), "01"].concat()
        );
        assert_eq!(
            hex(&welcome(&N, S, [10, 77, 0, 1], 3)),
            [
                "52524c3182",
                &hex(&N),
                "1122334455667788",
                "0a4d0001",
                "0003"
            ]
            .concat()
        );
        assert_eq!(
            hex(&welcome(&N, S, [10, 77, 0, 1], 70000)),
            [
                "52524c3182",
                &hex(&N),
                "1122334455667788",
                "0a4d0001",
                "ffff"
            ]
            .concat()
        );
        assert_eq!(
            hex(&refused(&N, TOO_MANY)),
            ["52524c3183", &hex(&N), "04"].concat()
        );
        assert_eq!(
            hex(&pong(S, 0x0102_0304, 258)),
            "52524c31841122334455667788010203040102"
        );
        assert_eq!(
            hex(&deliver(S, [10, 77, 0, 1], 6995, 7000, b"hi")),
            "52524c318511223344556677880a4d00011b531b586869"
        );
        assert_eq!(hex(&gone(S)), "52524c31881122334455667788");
        assert_eq!(
            hex(&path(S, &K)),
            "52524c318711223344556677884040404040404040"
        );

        let mut p = players_header(S, 7, 2, 0, 1);
        player_entry(
            &mut p,
            &Player {
                ip: [10, 77, 0, 1],
                state: 2,
                name: b"Alex",
            },
        );
        assert_eq!(
            hex(&p),
            "52524c31861122334455667788000700020000010a4d00010204416c6578"
        );
    }

    #[test]
    fn maximal_messages_fit() {
        assert!(deliver(S, [10, 77, 0, 1], 0, 0, &[0; MAX_PAYLOAD]).len() <= MAX_MSG - 12);
        let mut p = players_header(S, 0, 1000, u16::MAX, u8::MAX);
        player_entry(
            &mut p,
            &Player {
                ip: [10, 77, 0, 1],
                state: 3,
                name: &[b'n'; MAX_NAME],
            },
        );
        assert!(p.len() <= MAX_MSG);
    }

    #[test]
    fn cookie_input_layout() {
        let v = cookie_input([10, 77, 0, 1], 0x1B58, &[7; 16], 0x0102_0304_0506_0708);
        assert_eq!(
            hex(&v),
            ["0a4d0001", "1b58", &hex(&[7u8; 16]), "0102030405060708"].concat()
        );
    }

    const JOIN_AUTH_SECRET: &str =
        "b68cd548522dc2b05d38df3091e37390df6df9cad238a0a465d456ef0a60bafc";
    const COOKIE_SECRET: &str = "ff11c0c46470040caf287b526e13057a";
    const EMPTY_JOIN_AUTH: &str =
        "0636a7be7e8df3389a65cb3075163b682f5dcd6751e76c95ddbfd23513f6dae2";

    #[test]
    fn hmac_vectors() {
        use hmac::{Hmac, KeyInit, Mac};
        use sha2::Sha256;
        let mut mac = Hmac::<Sha256>::new_from_slice(b"secret").unwrap();
        mac.update(b"RRL1-join");
        mac.update(&(0u8..16).collect::<Vec<u8>>());
        mac.update(&(16u8..32).collect::<Vec<u8>>());
        mac.update(b"Alex");
        let tag: [u8; 32] = mac.finalize().into_bytes().into();
        assert_eq!(hex(&tag), JOIN_AUTH_SECRET);

        let input = cookie_input([10, 77, 0, 1], 7995, &[0xAB; 16], 1700);
        let mut mac = Hmac::<Sha256>::new_from_slice(&[0x5E; 32]).unwrap();
        mac.update(&input);
        let tag: [u8; 32] = mac.finalize().into_bytes().into();
        assert_eq!(hex(tag.get(..16).unwrap_or(&[])), COOKIE_SECRET);

        let mut mac = Hmac::<Sha256>::new_from_slice(b"").unwrap();
        mac.update(b"RRL1-join");
        mac.update(&[0u8; 32]);
        mac.update(b"x");
        let tag: [u8; 32] = mac.finalize().into_bytes().into();
        assert_eq!(hex(&tag), EMPTY_JOIN_AUTH);
    }

    /// The vectors in tests/vectors.txt: every message type, encoded by these functions.
    fn vectors() -> Vec<(String, String)> {
        use crate::{crypto, state};
        let cookie: [u8; 16] = (0u8..16).collect::<Vec<u8>>().try_into().unwrap_or([0; 16]);
        let nonce: [u8; 16] = (16u8..32)
            .collect::<Vec<u8>>()
            .try_into()
            .unwrap_or([0; 16]);
        let mut players = players_header(S, 7, 2, 0, 1);
        player_entry(
            &mut players,
            &Player {
                ip: [10, 77, 0, 1],
                state: 2,
                name: b"Alex",
            },
        );
        let v = |bytes: &[u8]| hex(bytes);
        let empty_auth = crypto::join_auth(&crypto::password_key(b""), &[0; 16], &[0; 16], b"x");
        let cookie_input = cookie_input([10, 77, 0, 1], 7995, &[0xAB; 16], 1700);
        let full = crypto::hmac(&[0x5E; 32], &[&cookie_input]);
        let _ = state::SLOT;
        vec![
            ("join_auth_secret".into(), JOIN_AUTH_SECRET.into()),
            ("empty_join_auth".into(), v(&empty_auth)),
            ("cookie_secret".into(), v(full.get(..16).unwrap_or(&[]))),
            ("challenge".into(), v(&challenge(&N, &C, 1))),
            ("welcome".into(), v(&welcome(&N, S, [10, 77, 0, 1], 3))),
            ("refused_too_many".into(), v(&refused(&N, TOO_MANY))),
            ("pong".into(), v(&pong(S, 0x0102_0304, 258))),
            (
                "deliver".into(),
                v(&deliver(S, [10, 77, 0, 1], 6995, 7000, b"hi")),
            ),
            ("path".into(), v(&path(S, &K))),
            ("gone".into(), v(&gone(S))),
            ("players".into(), v(&players)),
            ("hello".into(), v(&hello(&N))),
            (
                "join".into(),
                v(&join(
                    &nonce,
                    &cookie,
                    &unhex(JOIN_AUTH_SECRET).try_into().unwrap_or([0; 32]),
                    b"Alex",
                )),
            ),
            ("ping".into(), v(&ping(S, 0xDEAD_BEEF, 1))),
            (
                "send".into(),
                v(&send(S, 6995, [10, 77, 0, 2], 7000, b"hi")),
            ),
            ("list".into(), v(&list(S, 7, 40))),
            ("path_ok".into(), v(&path_ok(S, &K))),
            ("leave".into(), v(&leave(S))),
            ("room".into(), v(&room(S, b"K7QF2M"))),
            ("room_public".into(), v(&room(S, b""))),
            ("room_ok".into(), v(&room_ok(S, b"K7QF2M"))),
        ]
    }

    #[test]
    fn vector_file_matches_encoders() {
        let text =
            std::fs::read_to_string(concat!(env!("CARGO_MANIFEST_DIR"), "/tests/vectors.txt"))
                .expect("tests/vectors.txt exists");
        let mut found = Vec::new();
        for line in text.lines() {
            if line.is_empty() || line.starts_with('#') {
                continue;
            }
            let (name, value) = line.split_once(" = ").expect("name = hex");
            assert!(value.len() % 2 == 0, "{name}");
            assert!(
                value
                    .bytes()
                    .all(|b| b.is_ascii_digit() || (b'a'..=b'f').contains(&b)),
                "{name}: lower-case hex"
            );
            found.push((name.to_string(), value.to_string()));
        }
        assert_eq!(found, vectors());
    }
}
