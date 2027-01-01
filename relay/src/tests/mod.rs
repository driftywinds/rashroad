//! Unit tests for the relay state machine, driven through `handle`/`tick` only.

#![allow(clippy::unwrap_used, clippy::expect_used)]

use std::net::{IpAddr, Ipv4Addr, Ipv6Addr, SocketAddr, SocketAddrV6};
use std::time::{Duration, Instant};

use crate::crypto;
use crate::proto;
use crate::state::{
    escape_name, valid_name, Event, Relay, Setup, TestRng, BLOCK_TIME, BROADCAST_FANOUT_BURST,
    TIMEOUT,
};

const SECRET: [u8; 32] = [0x5A; 32];
const PASSWORD: &[u8] = b"secret";

fn relay_with(password: Option<&[u8]>, max_clients: usize, max_per_ip: usize) -> Relay {
    Relay::new(
        Setup {
            password: password.map(|p| p.to_vec()),
            max_clients,
            max_per_ip,
            secret: SECRET,
        },
        Box::new(TestRng::new(7)),
    )
}

fn relay_open() -> Relay {
    relay_with(None, 256, 16)
}

fn relay_password() -> Relay {
    relay_with(Some(PASSWORD), 256, 16)
}

fn addr(ip: [u8; 4], port: u16) -> SocketAddr {
    SocketAddr::from((ip, port))
}

fn client_addr(n: u8, port: u16) -> SocketAddr {
    addr([10, 0, 0, n], port)
}

fn canon(a: SocketAddr) -> SocketAddr {
    match a {
        SocketAddr::V6(v6) => match v6.ip().to_ipv4_mapped() {
            Some(v4) => SocketAddr::new(IpAddr::V4(v4), v6.port()),
            None => a,
        },
        _ => a,
    }
}

fn mk_nonce(tag: u32) -> [u8; 16] {
    let mut n = [0u8; 16];
    for (i, b) in n.iter_mut().enumerate() {
        *b = (u64::from(tag)
            .wrapping_mul(2_654_435_761)
            .wrapping_add(i as u64 * 97 + 13)
            >> 3) as u8;
    }
    n
}

fn exchange(
    relay: &mut Relay,
    now: Instant,
    from: SocketAddr,
    data: &[u8],
) -> Vec<(SocketAddr, Vec<u8>)> {
    let mut out = Vec::new();
    relay.handle(now, from, data, &mut out);
    out
}

fn hello(
    relay: &mut Relay,
    now: Instant,
    from: SocketAddr,
    nonce: &[u8; 16],
) -> Option<([u8; 16], u8)> {
    let out = exchange(relay, now, from, &proto::hello(nonce));
    let data = out
        .iter()
        .find(|(to, _)| *to == canon(from))
        .map(|(_, d)| d)?;
    if data.len() != 38
        || data.get(4) != Some(&proto::CHALLENGE)
        || data.get(5..21) != Some(&nonce[..])
    {
        return None;
    }
    let cookie: [u8; 16] = data.get(21..37)?.try_into().ok()?;
    Some((cookie, *data.get(37)?))
}

#[derive(Debug, Clone)]
struct Client {
    addr: SocketAddr,
    session: u64,
    ip: [u8; 4],
}

#[derive(Debug, PartialEq, Eq)]
enum JoinFail {
    Refused(u8),
    Silent,
}

fn join(
    relay: &mut Relay,
    now: Instant,
    from: SocketAddr,
    password: Option<&[u8]>,
    name: &[u8],
    tag: u32,
) -> Result<Client, JoinFail> {
    let nonce = mk_nonce(tag);
    let (cookie, _flags) = hello(relay, now, from, &nonce).ok_or(JoinFail::Silent)?;
    let auth = match password {
        Some(p) => crypto::join_auth(&crypto::password_key(p), &cookie, &nonce, name),
        None => [0u8; 32],
    };
    let out = exchange(relay, now, from, &proto::join(&nonce, &cookie, &auth, name));
    let data = out
        .iter()
        .find(|(to, _)| *to == canon(from))
        .map(|(_, d)| d)
        .ok_or(JoinFail::Silent)?;
    if data.get(4) == Some(&proto::REFUSED)
        && data.len() == 22
        && data.get(5..21) == Some(&nonce[..])
    {
        return Err(JoinFail::Refused(data[21]));
    }
    if data.get(4) != Some(&proto::WELCOME)
        || data.len() != 35
        || data.get(5..21) != Some(&nonce[..])
    {
        return Err(JoinFail::Silent);
    }
    Ok(Client {
        addr: canon(from),
        session: u64::from_be_bytes(data.get(21..29).unwrap().try_into().unwrap()),
        ip: data.get(29..33).unwrap().try_into().unwrap(),
    })
}

/// Joins with no password, using a nonce derived from the address.
fn client(relay: &mut Relay, now: Instant, from: SocketAddr, name: &[u8]) -> Client {
    let tag = u32::from(from.port()) * 131
        + u32::from(from.ip().to_string().bytes().next_back().unwrap_or(0));
    join(relay, now, from, None, name, tag).expect("joined")
}

fn client_pw(relay: &mut Relay, now: Instant, from: SocketAddr, name: &[u8]) -> Client {
    let tag = u32::from(from.port()) * 131;
    join(relay, now, from, Some(PASSWORD), name, tag).expect("joined")
}

fn ping(c: &Client, seq: u32, flags: u8) -> Vec<u8> {
    proto::ping(c.session, seq, flags)
}

fn send(c: &Client, source_port: u16, dest: [u8; 4], dest_port: u16, payload: &[u8]) -> Vec<u8> {
    proto::send(c.session, source_port, dest, dest_port, payload)
}

fn players_of(relay: &mut Relay, now: Instant, asker: &Client) -> Vec<(Ipv4Addr, u8, Vec<u8>)> {
    let mut entries = Vec::new();
    let mut offset = 0u16;
    loop {
        let out = exchange(
            relay,
            now,
            asker.addr,
            &proto::list(asker.session, 1, offset),
        );
        let (_, data) = out
            .iter()
            .find(|(_, d)| d.get(4) == Some(&proto::PLAYERS))
            .expect("players");
        assert!(
            data.len() <= proto::MAX_MSG,
            "PLAYERS too long: {}",
            data.len()
        );
        assert_eq!(data.get(5..13), Some(&asker.session.to_be_bytes()[..]));
        assert_eq!(
            u16::from_be_bytes(data.get(13..15).unwrap().try_into().unwrap()),
            1
        );
        let total = u16::from_be_bytes(data.get(15..17).unwrap().try_into().unwrap());
        let page_offset = u16::from_be_bytes(data.get(17..19).unwrap().try_into().unwrap());
        assert_eq!(page_offset, offset);
        let count = data[19] as usize;
        let mut at = 20;
        for _ in 0..count {
            let ip: [u8; 4] = data.get(at..at + 4).unwrap().try_into().unwrap();
            let state = data[at + 4];
            let len = data[at + 5] as usize;
            let name = data.get(at + 6..at + 6 + len).unwrap().to_vec();
            entries.push((Ipv4Addr::from(ip), state, name));
            at += 6 + len;
        }
        assert_eq!(at, data.len(), "entries fill the message");
        offset += count as u16;
        if offset >= total {
            break;
        }
        assert!(count > 0, "no progress");
    }
    entries
}

fn state_of(entries: &[(Ipv4Addr, u8, Vec<u8>)], c: &Client) -> u8 {
    entries
        .iter()
        .find(|(ip, _, _)| ip.octets() == c.ip)
        .map(|(_, state, _)| *state)
        .expect("client listed")
}

#[test]
fn join_open_and_challenge_flags() {
    let t = Instant::now();
    let mut relay = relay_open();
    let from = client_addr(1, 5000);
    let nonce = mk_nonce(42);
    let out = exchange(&mut relay, t, from, &proto::hello(&nonce));
    assert_eq!(out.len(), 1);
    let (to, data) = &out[0];
    assert_eq!(*to, from);
    assert_eq!(data.len(), 38);
    assert_eq!(data.get(..4), Some(&proto::MAGIC[..]));
    assert_eq!(data[4], proto::CHALLENGE);
    assert_eq!(data.get(5..21), Some(&nonce[..]));
    assert_eq!(data[37], 0, "no password: bit 0 clear");
    assert_eq!(
        data.get(21..37),
        Some(
            &crypto::hmac(
                &SECRET,
                &[&proto::cookie_input([10, 0, 0, 1], 5000, &nonce, 0)]
            )[..16]
        )
    );

    let c = join(&mut relay, t, from, None, b"Alex", 42).expect("joined");
    assert_ne!(c.session, 0);
    assert_eq!(c.ip, [10, 77, 0, 1]);
    assert_eq!(relay.session_count(), 1);
    let out = exchange(&mut relay, t, from, &ping(&c, 7, 0));
    let data = out
        .iter()
        .find(|(to, _)| *to == c.addr)
        .map(|(_, d)| d)
        .unwrap();
    assert_eq!(data.len(), 19);
    assert_eq!(data[4], proto::PONG);
    assert_eq!(data.get(5..13), Some(&c.session.to_be_bytes()[..]));
    assert_eq!(data.get(13..17), Some(&7u32.to_be_bytes()[..]));
    assert_eq!(data.get(17..19), Some(&1u16.to_be_bytes()[..]));
}

#[test]
fn join_with_password() {
    let t = Instant::now();
    let mut relay = relay_password();
    let from = client_addr(1, 5000);
    let nonce = mk_nonce(1);
    let (cookie, flags) = hello(&mut relay, t, from, &nonce).expect("challenge");
    assert_eq!(flags & 1, 1, "password required: bit 0 set");

    // 32 zero bytes are refused when a password is required.
    let out = exchange(
        &mut relay,
        t,
        from,
        &proto::join(&nonce, &cookie, &[0u8; 32], b"Alex"),
    );
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].1.len(), 22);
    assert_eq!(out[0].1[4], proto::REFUSED);
    assert_eq!(out[0].1[21], proto::WRONG_PASSWORD);
    assert_eq!(relay.session_count(), 0);

    // The correct password works with the same N (a wrong password is not remembered).
    let c = client_pw(&mut relay, t, from, b"Alex");
    assert_eq!(c.ip, [10, 77, 0, 1]);
    assert_eq!(relay.session_count(), 1);
    // No password on the relay: zero auth is expected, a nonzero auth is refused.
    let mut open = relay_open();
    let (cookie, flags) = hello(&mut open, t, from, &nonce).expect("challenge");
    assert_eq!(flags & 1, 0);
    let bad = crypto::join_auth(&crypto::password_key(b"secret"), &cookie, &nonce, b"Alex");
    let out = exchange(
        &mut open,
        t,
        from,
        &proto::join(&nonce, &cookie, &bad, b"Alex"),
    );
    assert_eq!(out[0].1[21], proto::WRONG_PASSWORD);
}

#[test]
fn wrong_password_and_bad_names() {
    let t = Instant::now();
    let mut relay = relay_password();
    let from = client_addr(1, 5000);
    let nonce = mk_nonce(9);
    let (cookie, _) = hello(&mut relay, t, from, &nonce).unwrap();
    let wrong = crypto::join_auth(&crypto::password_key(b"Secret"), &cookie, &nonce, b"Alex");
    let out = exchange(
        &mut relay,
        t,
        from,
        &proto::join(&nonce, &cookie, &wrong, b"Alex"),
    );
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].1[4], proto::REFUSED);
    assert_eq!(out[0].1[21], proto::WRONG_PASSWORD);
    let events = relay.take_events();
    assert!(matches!(&events[..], [Event::Refused { code: 1, .. }]));

    // Same JOIN again with the right password succeeds; a wrong password is not cached.
    let right = crypto::join_auth(&crypto::password_key(PASSWORD), &cookie, &nonce, b"Alex");
    let out = exchange(
        &mut relay,
        t,
        from,
        &proto::join(&nonce, &cookie, &right, b"Alex"),
    );
    assert_eq!(out[0].1[4], proto::WELCOME);

    // Bad names, with a valid cookie: REFUSED code 5. A JOIN has no way to carry a
    // name longer than 32 bytes; the parser drops such a datagram as malformed.
    let mut open = relay_open();
    let from = client_addr(2, 5000);
    for (i, name) in [&b"A\tB"[..], &[0xFF, 0xFE][..]].into_iter().enumerate() {
        let nonce = mk_nonce(100 + i as u32);
        let (cookie, _) = hello(&mut open, t, from, &nonce).unwrap();
        let out = exchange(
            &mut open,
            t,
            from,
            &proto::join(&nonce, &cookie, &[0; 32], name),
        );
        assert_eq!(out[0].1[21], proto::BAD_NAME, "name {name:?}");
    }
    assert_eq!(open.session_count(), 0);
    // A 33-byte name cannot be encoded: the length byte 33 makes the JOIN malformed.
    let nonce = mk_nonce(120);
    let (cookie, _) = hello(&mut open, t, from, &nonce).unwrap();
    let mut forged = proto::join(&nonce, &cookie, &[0; 32], &[b'x'; 32]);
    forged.push(b'x');
    if let Some(len) = forged.get_mut(5 + 64) {
        *len = 33;
    }
    assert!(exchange(&mut open, t, from, &forged).is_empty());
    assert_eq!(open.session_count(), 0);
    // A valid 32-byte UTF-8 name is accepted.
    let long = "ä".repeat(16); // 32 bytes, 16 characters
    assert_eq!(long.len(), 32);
    let c =
        join(&mut open, t, client_addr(4, 5000), None, long.as_bytes(), 2).expect("32-byte name");
    assert_eq!(c.ip, [10, 77, 0, 1]);
}

#[test]
fn expired_or_foreign_cookie_refused() {
    let t = Instant::now();
    let mut relay = relay_open();
    let from = client_addr(1, 5000);
    let nonce = mk_nonce(3);
    let (cookie, _) = hello(&mut relay, t, from, &nonce).unwrap();

    // Cookies are valid in the current and the previous 30 s slot, so 60 s later: expired.
    let later = t + Duration::from_secs(60);
    let out = exchange(
        &mut relay,
        later,
        from,
        &proto::join(&nonce, &cookie, &[0; 32], b"Alex"),
    );
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].1[4], proto::REFUSED);
    assert_eq!(out[0].1[21], proto::COOKIE_EXPIRED);
    // The refusal is not remembered: a fresh HELLO gives a cookie that works.
    let (cookie2, _) = hello(&mut relay, later, from, &nonce).unwrap();
    let out = exchange(
        &mut relay,
        later,
        from,
        &proto::join(&nonce, &cookie2, &[0; 32], b"Alex"),
    );
    assert_eq!(out[0].1[4], proto::WELCOME);

    // A cookie from another port (or address) is not accepted.
    let (cookie3, _) = hello(&mut relay, later, client_addr(1, 6000), &mk_nonce(4)).unwrap();
    for (i, (from, cookie, n)) in [
        (from, cookie, mk_nonce(5)),
        (client_addr(9, 5000), cookie3, mk_nonce(4)),
    ]
    .into_iter()
    .enumerate()
    {
        let out = exchange(
            &mut relay,
            later,
            from,
            &proto::join(&n, &cookie, &[0; 32], b"Alex"),
        );
        assert_eq!(out[0].1[4], proto::REFUSED, "case {i}");
        assert_eq!(out[0].1[21], proto::COOKIE_EXPIRED, "case {i}");
    }
    // A JOIN that is too short or has a wrong auth tag is dropped or refused, never a WELCOME.
    let (cookie, _) = hello(&mut relay, later, client_addr(2, 5000), &mk_nonce(6)).unwrap();
    let mut short = proto::join(&mk_nonce(6), &cookie, &[0; 32], b"Alex");
    short.pop();
    assert!(exchange(&mut relay, later, client_addr(2, 5000), &short).is_empty());
}

#[test]
fn repeated_join_same_welcome() {
    let t = Instant::now();
    let mut relay = relay_password();
    let from = client_addr(1, 5000);
    let nonce = mk_nonce(11);
    let (cookie, _) = hello(&mut relay, t, from, &nonce).unwrap();
    let auth = crypto::join_auth(&crypto::password_key(PASSWORD), &cookie, &nonce, b"Alex");
    let join_msg = proto::join(&nonce, &cookie, &auth, b"Alex");
    let first = exchange(&mut relay, t, from, &join_msg);
    let second = exchange(&mut relay, t + Duration::from_millis(500), from, &join_msg);
    let third = exchange(&mut relay, t + Duration::from_secs(5), from, &join_msg);
    assert_eq!(first, second, "same answer after 0.5 s");
    assert_eq!(first, third, "same answer after 5 s");
    assert_eq!(relay.session_count(), 1, "no second session");
    assert_eq!(relay.stats.joins, 1);
    assert_eq!(first[0].1[4], proto::WELCOME);
    // A JOIN with the same N but another name is a different JOIN. The auth was made
    // for "Alex", so the relay answers REFUSED (wrong password), not the cached WELCOME.
    let other = proto::join(&nonce, &cookie, &auth, b"Bob");
    let out = exchange(&mut relay, t, from, &other);
    assert_eq!(out[0].1[4], proto::REFUSED);
    assert_eq!(out[0].1[21], proto::WRONG_PASSWORD);
    assert_ne!(out, first);
    assert_eq!(relay.session_count(), 1);
}

#[test]
fn relay_full() {
    let t = Instant::now();
    let mut relay = relay_with(None, 2, 16);
    let _a = client(&mut relay, t, client_addr(1, 5000), b"A");
    let _b = client(&mut relay, t, client_addr(2, 5000), b"B");
    let err = join(&mut relay, t, client_addr(3, 5000), None, b"C", 3).expect_err("full");
    assert_eq!(err, JoinFail::Refused(proto::RELAY_FULL));
    assert_eq!(relay.session_count(), 2);
    // The refused JOIN did not keep an address: a slot freed is given out at once.
    let c = client(&mut relay, t, client_addr(2, 5000), b"B");
    let out = exchange(
        &mut relay,
        t,
        client_addr(2, 5000),
        &proto::leave(c.session),
    );
    assert!(out.is_empty());
    // B's address is the lowest free one, but it was freed just now and stays blocked
    // for 60 s; the next low address is handed out.
    let d = client(&mut relay, t, client_addr(3, 5000), b"D");
    assert_eq!(d.ip, [10, 77, 0, 3]);
}

#[test]
fn per_ip_limit_including_mapped_ipv6() {
    let t = Instant::now();
    let mut relay = relay_with(None, 16, 2);
    let _a = client(&mut relay, t, client_addr(1, 5000), b"A");
    let _b = client(&mut relay, t, client_addr(1, 5001), b"B");
    let err = join(&mut relay, t, client_addr(1, 5002), None, b"C", 900).expect_err("per-ip");
    assert_eq!(err, JoinFail::Refused(proto::TOO_MANY));
    let _d = client(&mut relay, t, client_addr(2, 5000), b"D");
    assert_eq!(relay.session_count(), 3);

    // IPv4-mapped IPv6 addresses count as IPv4 for the per-IP limit.
    let mut relay = relay_with(None, 16, 1);
    let mapped = |last: u8, port: u16| {
        SocketAddr::V6(SocketAddrV6::new(
            Ipv4Addr::new(10, 0, 0, last).to_ipv6_mapped(),
            port,
            0,
            0,
        ))
    };
    let a = join(&mut relay, t, mapped(5, 5000), None, b"A", 1).expect("mapped v6 joins");
    assert_eq!(a.ip, [10, 77, 0, 1]);
    let err = join(&mut relay, t, mapped(5, 5001), None, b"B", 2).expect_err("same IPv4, per-ip");
    assert_eq!(err, JoinFail::Refused(proto::TOO_MANY));
    let _ = join(&mut relay, t, mapped(6, 5000), None, b"C", 3).expect("other IPv4");
    // A genuine IPv6 client is answered in IPv6 and is not lumped with IPv4 clients.
    let v6 = SocketAddr::V6(SocketAddrV6::new(
        "2001:db8::1".parse().unwrap(),
        5000,
        0,
        0,
    ));
    let nonce = mk_nonce(77);
    let out = exchange(&mut relay, t, v6, &proto::hello(&nonce));
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].0, v6);
    let cookie: [u8; 16] = out[0].1.get(21..37).unwrap().try_into().unwrap();
    let out = exchange(
        &mut relay,
        t,
        v6,
        &proto::join(&nonce, &cookie, &[0; 32], b"Six"),
    );
    assert_eq!(out[0].0, v6);
    assert_eq!(out[0].1[4], proto::WELCOME);
    let session = u64::from_be_bytes(out[0].1.get(21..29).unwrap().try_into().unwrap());
    let out = exchange(&mut relay, t, v6, &proto::ping(session, 1, 0));
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].0, v6, "IPv6 answer goes back to the IPv6 address");
    assert_eq!(relay.session_count(), 3);
}

#[test]
fn ipv6_clients_limited_by_prefix() {
    let t = Instant::now();
    let mut relay = relay_with(None, 16, 1);
    let v6 = |s: &str, port: u16| {
        SocketAddr::V6(SocketAddrV6::new(
            s.parse().expect("IPv6 address"),
            port,
            0,
            0,
        ))
    };
    let a = join(&mut relay, t, v6("2001:db8:1:2::1", 5000), None, b"A", 1)
        .expect("first client in the prefix");
    let err = join(&mut relay, t, v6("2001:db8:1:2::2", 5000), None, b"B", 2)
        .expect_err("second client in the same /64");
    assert_eq!(err, JoinFail::Refused(proto::TOO_MANY));
    let c = join(&mut relay, t, v6("2001:db8:1:3::1", 5000), None, b"C", 3)
        .expect("client in another /64");
    assert_eq!(a.ip, [10, 77, 0, 1]);
    assert_eq!(c.ip, [10, 77, 0, 2]);
    assert_eq!(relay.session_count(), 2);

    // The HELLO/JOIN bucket is per /64 as well: 30 answers from one prefix, then
    // silence, even when the host part changes every time.
    let mut replies = 0;
    for i in 0..31u32 {
        let from = v6(&format!("2001:db8:5:6::{i:x}"), 5000);
        if hello(&mut relay, t, from, &mk_nonce(2000 + i)).is_some() {
            replies += 1;
        }
    }
    assert_eq!(replies, 30, "30 HELLOs per /64 in a burst");
    assert!(
        hello(
            &mut relay,
            t,
            v6("2001:db8:5:6::ffff", 5000),
            &mk_nonce(9000)
        )
        .is_none(),
        "another host in the same /64 shares the empty bucket"
    );
    assert!(
        hello(&mut relay, t, v6("2001:db8:5:7::1", 5000), &mk_nonce(9001)).is_some(),
        "another /64 has its own bucket"
    );
}

#[test]
fn directed_delivery_only_to_target() {
    let t = Instant::now();
    let mut relay = relay_open();
    let a = client(&mut relay, t, client_addr(1, 5000), b"Alex");
    let b = client(&mut relay, t, client_addr(2, 5000), b"Bob");
    let c = client(&mut relay, t, client_addr(3, 5000), b"Carol");

    let out = exchange(
        &mut relay,
        t,
        a.addr,
        &send(&a, 6995, b.ip, 7000, b"hello bob"),
    );
    assert_eq!(out.len(), 1, "only the target is answered");
    let (to, data) = &out[0];
    assert_eq!(*to, b.addr);
    assert_eq!(data.get(4), Some(&proto::DELIVER));
    assert_eq!(
        data.get(5..13),
        Some(&b.session.to_be_bytes()[..]),
        "target's session"
    );
    assert_eq!(
        data.get(13..17),
        Some(&a.ip[..]),
        "source is the sender's virtual ip"
    );
    assert_eq!(data.get(17..19), Some(&6995u16.to_be_bytes()[..]));
    assert_eq!(data.get(19..21), Some(&7000u16.to_be_bytes()[..]));
    assert_eq!(data.get(21..), Some(&b"hello bob"[..]));
    assert!(out.iter().all(|(to, _)| *to != a.addr && *to != c.addr));

    // A client may send to its own address; the relay delivers it back to the sender.
    let out = exchange(&mut relay, t, a.addr, &send(&a, 7001, a.ip, 7002, b"self"));
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].0, a.addr);
    assert_eq!(out[0].1.get(5..13), Some(&a.session.to_be_bytes()[..]));
    assert_eq!(out[0].1.get(13..17), Some(&a.ip[..]));
    assert_eq!(out[0].1.get(21..), Some(&b"self"[..]));

    // An empty payload is malformed; there is no answer either.
    let out = exchange(&mut relay, t, a.addr, &send(&a, 1, b.ip, 2, &[]));
    assert!(out.is_empty());
}

#[test]
fn broadcast_only_listening_and_not_sender() {
    let t = Instant::now();
    let mut relay = relay_open();
    let a = client(&mut relay, t, client_addr(1, 5000), b"A");
    let b = client(&mut relay, t, client_addr(2, 5000), b"B");
    let c = client(&mut relay, t, client_addr(3, 5000), b"C");
    let d = client(&mut relay, t, client_addr(4, 5000), b"D");

    // B and D listen (bit 0), C does not (and never sent a PING).
    let out = exchange(&mut relay, t, b.addr, &ping(&b, 1, 1));
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].0, b.addr);
    let out = exchange(&mut relay, t, d.addr, &ping(&d, 1, 1));
    assert_eq!(out.len(), 1);
    let out = exchange(&mut relay, t, c.addr, &ping(&c, 1, 0));
    assert_eq!(out.len(), 1);

    let out = exchange(
        &mut relay,
        t,
        a.addr,
        &send(&a, 6995, [255; 4], 6995, b"anyone?"),
    );
    let mut targets: Vec<u64> = out
        .iter()
        .map(|(_to, data)| {
            assert_eq!(data.get(4), Some(&proto::DELIVER));
            assert_eq!(data.get(13..17), Some(&a.ip[..]));
            assert_eq!(data.get(21..), Some(&b"anyone?"[..]));
            u64::from_be_bytes(data.get(5..13).unwrap().try_into().unwrap())
        })
        .collect();
    targets.sort_unstable();
    let mut want = vec![b.session, d.session];
    want.sort_unstable();
    assert_eq!(targets, want, "B and D only: not the sender, not C");
    assert_eq!(out.len(), 2);
    assert!(out.iter().all(|(to, _)| *to == b.addr || *to == d.addr));

    // A client that stops listening (flag bit 0 clear) gets no more broadcasts.
    let out = exchange(&mut relay, t, b.addr, &ping(&b, 2, 0));
    assert_eq!(out.len(), 1);
    let out = exchange(
        &mut relay,
        t + Duration::from_secs(11),
        a.addr,
        &send(&a, 6995, [255; 4], 6995, b"again"),
    );
    let targets: Vec<u64> = out
        .iter()
        .map(|(_, data)| u64::from_be_bytes(data.get(5..13).unwrap().try_into().unwrap()))
        .collect();
    assert_eq!(targets, vec![d.session]);
}

#[test]
fn unknown_destination_dropped() {
    let t = Instant::now();
    let mut relay = relay_open();
    let a = client(&mut relay, t, client_addr(1, 5000), b"A");
    let b = client(&mut relay, t, client_addr(2, 5000), b"B");
    let out = exchange(
        &mut relay,
        t,
        a.addr,
        &send(&a, 6995, [10, 77, 0, 99], 7000, b"nobody"),
    );
    assert!(out.is_empty());
    assert_eq!(relay.stats.dropped, 1);
    assert_eq!(relay.stats.delivered, 0);
    // The other client and the sender get nothing; a self-send still works.
    let out = exchange(&mut relay, t, a.addr, &send(&a, 6995, a.ip, 7000, b"me"));
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].0, a.addr);
    assert_eq!(relay.stats.dropped, 1);
    let out = exchange(
        &mut relay,
        t,
        b.addr,
        &send(&b, 1, [10, 77, 255, 255], 2, b"x"),
    );
    assert!(out.is_empty());
}

#[test]
fn address_change_needs_path_ok() {
    let t = Instant::now();
    let mut relay = relay_open();
    let a = client(&mut relay, t, client_addr(1, 5000), b"A");
    let b = client(&mut relay, t, client_addr(2, 5000), b"B");
    let new = client_addr(1, 6000);

    // First valid message from a new address: PATH to the new address, PONG to the old.
    let t1 = t + Duration::from_secs(1);
    let out = exchange(&mut relay, t1, new, &ping(&a, 10, 0));
    let path = out
        .iter()
        .find(|(to, d)| *to == new && d.get(4) == Some(&proto::PATH))
        .expect("PATH");
    let pong = out
        .iter()
        .find(|(to, d)| *to == a.addr && d.get(4) == Some(&proto::PONG))
        .expect("PONG to old");
    assert_eq!(path.1.len(), 21);
    assert_eq!(path.1.get(5..13), Some(&a.session.to_be_bytes()[..]));
    let check: [u8; 8] = path.1.get(13..21).unwrap().try_into().unwrap();
    assert_eq!(pong.1.get(5..13), Some(&a.session.to_be_bytes()[..]));
    assert_eq!(out.len(), 2);

    // Data from B still goes to A's old address.
    let out = exchange(&mut relay, t1, b.addr, &send(&b, 6995, a.ip, 7000, b"old?"));
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].0, a.addr);
    // Data from A's new address is processed, and delivered to B.
    let out = exchange(
        &mut relay,
        t1,
        new,
        &send(&a, 6995, b.ip, 7000, b"from new"),
    );
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].0, b.addr);
    assert_eq!(out[0].1.get(13..17), Some(&a.ip[..]));

    // Wrong check from the new address is ignored; old address stays in use.
    let mut wrong = check;
    wrong[0] ^= 0x01;
    let t2 = t1 + Duration::from_secs(1);
    let out = exchange(&mut relay, t2, new, &proto::path_ok(a.session, &wrong));
    assert!(out
        .iter()
        .all(|(_, d)| d.get(4) != Some(&proto::PATH_OK) && d.get(4) != Some(&proto::WELCOME)));
    let out = exchange(
        &mut relay,
        t2,
        b.addr,
        &send(&b, 6995, a.ip, 7000, b"still old"),
    );
    assert_eq!(out[0].0, a.addr);
    // A correct check from the old (or any other) address is ignored: only the pending one.
    let other = client_addr(5, 5000);
    let out = exchange(&mut relay, t2, other, &proto::path_ok(a.session, &check));
    assert!(out.is_empty() || out.iter().all(|(_, d)| d.get(4) == Some(&proto::PATH)));
    let out = exchange(
        &mut relay,
        t2,
        b.addr,
        &send(&b, 6995, a.ip, 7000, b"still old"),
    );
    assert_eq!(out[0].0, a.addr);

    // The right check from the pending address moves the session.
    let out = exchange(&mut relay, t2, new, &proto::path_ok(a.session, &check));
    assert_eq!(
        out.iter()
            .filter(|(_, d)| d.get(4) == Some(&proto::PATH_OK))
            .count(),
        0
    );
    assert_eq!(relay.stats.path_ok, 1);
    let out = exchange(&mut relay, t2, b.addr, &send(&b, 6995, a.ip, 7000, b"new!"));
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].0, new);
    // Answers to A now go to the new address; the old one gets nothing.
    let out = exchange(&mut relay, t2, new, &ping(&a, 11, 1));
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].0, new);
    assert_eq!(out[0].1[4], proto::PONG);
    let out = exchange(&mut relay, t2, a.addr, &ping(&a, 12, 1));
    assert_eq!(
        out.len(),
        2,
        "PATH to the old address, PONG to the current one"
    );
    assert_eq!(
        out.iter()
            .find(|(_, d)| d[4] == proto::PATH)
            .map(|(to, _)| *to),
        Some(a.addr)
    );
    assert_eq!(
        out.iter()
            .find(|(_, d)| d[4] == proto::PONG)
            .map(|(to, _)| *to),
        Some(new)
    );
}

#[test]
fn path_at_most_once_per_second() {
    let t = Instant::now();
    let mut relay = relay_open();
    let a = client(&mut relay, t, client_addr(1, 5000), b"A");
    let new = client_addr(1, 7000);
    let count_path = |out: &[(SocketAddr, Vec<u8>)]| {
        out.iter()
            .filter(|(_, d)| d.get(4) == Some(&proto::PATH))
            .count()
    };
    let mut paths = 0;
    for ms in [1000u64, 1200, 1400, 1900, 2100, 2500, 3100] {
        let out = exchange(
            &mut relay,
            t + Duration::from_millis(ms),
            new,
            &ping(&a, ms as u32, 0),
        );
        paths += count_path(&out);
        assert!(
            out.iter()
                .any(|(to, d)| *to == a.addr && d[4] == proto::PONG),
            "PONG to old at {ms} ms"
        );
    }
    // PATHs at 1000, 2100 and 3100 ms: never two within one second.
    assert_eq!(paths, 3);
}

#[test]
fn other_address_does_not_invalidate_a_path() {
    let t = Instant::now();
    let mut relay = relay_open();
    let c = client(&mut relay, t, client_addr(1, 5000), b"C");
    let b = client(&mut relay, t, client_addr(2, 5000), b"B");
    let a2 = client_addr(1, 6000);
    let b2 = client_addr(1, 7000);

    // First new address A gets a PATH with a check.
    let t1 = t + Duration::from_secs(1);
    let out = exchange(&mut relay, t1, a2, &ping(&c, 1, 0));
    let path = out
        .iter()
        .find(|(to, d)| *to == a2 && d[4] == proto::PATH)
        .expect("PATH to A");
    let check: [u8; 8] = path.1.get(13..21).unwrap().try_into().unwrap();
    assert!(out
        .iter()
        .any(|(to, d)| *to == c.addr && d[4] == proto::PONG));

    // Address B sends 300 ms later. No PATH may go to B yet (one per second), and the
    // PATH already on its way to A, with its check, must stay valid.
    let t2 = t1 + Duration::from_millis(300);
    let out = exchange(&mut relay, t2, b2, &ping(&c, 2, 0));
    assert!(
        out.iter().all(|(to, d)| *to != b2 || d[4] != proto::PATH),
        "no PATH to B within the second"
    );
    assert!(out
        .iter()
        .any(|(to, d)| *to == c.addr && d[4] == proto::PONG));

    // A's PATH_OK with the check from before B's message still moves the session.
    let out = exchange(
        &mut relay,
        t2 + Duration::from_millis(100),
        a2,
        &proto::path_ok(c.session, &check),
    );
    assert!(out.iter().all(|(_, d)| d[4] != proto::PATH));
    assert_eq!(relay.stats.path_ok, 1, "A's PATH_OK was accepted");
    let out = exchange(
        &mut relay,
        t2 + Duration::from_millis(200),
        b.addr,
        &send(&b, 6995, c.ip, 7000, b"to A"),
    );
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].0, a2, "data now goes to A");
}

#[test]
fn timeout_after_40s() {
    let t = Instant::now();
    let mut relay = relay_open();
    let a = client(&mut relay, t, client_addr(1, 5000), b"A");
    let b = client(&mut relay, t, client_addr(2, 5000), b"B");
    relay.tick(t + Duration::from_secs(39));
    assert_eq!(relay.session_count(), 2);
    // B pings at 35 s: it lives until 75 s.
    let out = exchange(
        &mut relay,
        t + Duration::from_secs(35),
        b.addr,
        &ping(&b, 1, 0),
    );
    assert_eq!(out.len(), 1);
    relay.tick(t + Duration::from_secs(40));
    assert_eq!(relay.session_count(), 1);
    assert_eq!(relay.stats.timed_out, 1);
    let events = relay.take_events();
    assert!(
        events.iter().any(|e| matches!(
            e,
            Event::Left {
                reason: "timeout",
                ..
            }
        )),
        "{events:?}"
    );
    // A message for the forgotten session gets GONE, never more than it sent (13 <= 18).
    let out = exchange(
        &mut relay,
        t + Duration::from_secs(41),
        a.addr,
        &ping(&a, 2, 0),
    );
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].1.len(), 13);
    assert_eq!(out[0].1.get(4), Some(&proto::GONE));
    assert_eq!(out[0].1.get(5..13), Some(&a.session.to_be_bytes()[..]));
    // B is still there at 74.99 s and gone at 75 s.
    relay.tick(t + Duration::from_millis(74_990));
    assert_eq!(relay.session_count(), 1);
    relay.tick(t + Duration::from_secs(75));
    assert_eq!(relay.session_count(), 0);
    assert_eq!(relay.stats.timed_out, 2);
    // A valid message arriving exactly 40 s after the last one is too late.
    let c = client(&mut relay, t, client_addr(3, 5000), b"C");
    let out = exchange(
        &mut relay,
        t + Duration::from_secs(40),
        c.addr,
        &ping(&c, 3, 0),
    );
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].1[4], proto::GONE);
    assert_eq!(relay.session_count(), 0);
}

#[test]
fn leave_removes_session_and_frees_address() {
    let t = Instant::now();
    let mut relay = relay_open();
    let a = client(&mut relay, t, client_addr(1, 5000), b"A");
    let b = client(&mut relay, t, client_addr(2, 5000), b"B");
    assert_eq!(a.ip, [10, 77, 0, 1]);
    assert_eq!(b.ip, [10, 77, 0, 2]);

    let out = exchange(&mut relay, t, a.addr, &proto::leave(a.session));
    assert!(out.is_empty(), "LEAVE is not answered");
    assert_eq!(relay.session_count(), 1);
    assert_eq!(relay.stats.left, 1);
    // Delivery to the old virtual address is now unknown and dropped.
    let out = exchange(&mut relay, t, b.addr, &send(&b, 1, a.ip, 2, b"gone"));
    assert!(out.is_empty());
    // The old session is forgotten: any message for it gets GONE.
    let out = exchange(&mut relay, t, a.addr, &proto::list(a.session, 1, 0));
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].1[4], proto::GONE);
    assert_eq!(out[0].1.len(), 13);
    // LEAVE with an unknown S also gets GONE (13 bytes, as long as the LEAVE).
    let out = exchange(&mut relay, t, b.addr, &proto::leave(0xDEAD_BEEF));
    assert_eq!(out.len(), 1);
    assert_eq!(out[0].1[4], proto::GONE);
    assert_eq!(out[0].1.len(), 13);
    // The address is not handed out again within 60 s; the next free one is.
    let c = client(
        &mut relay,
        t + Duration::from_secs(10),
        client_addr(3, 5000),
        b"C",
    );
    assert_eq!(c.ip, [10, 77, 0, 3]);
}

#[test]
fn address_not_reused_within_60s() {
    let t = Instant::now();
    let mut relay = relay_open();
    let a = client(&mut relay, t, client_addr(1, 5000), b"A");
    let b = client(&mut relay, t, client_addr(2, 5000), b"B");
    let c = client(&mut relay, t, client_addr(3, 5000), b"C");
    assert_eq!(
        [a.ip, b.ip, c.ip],
        [[10, 77, 0, 1], [10, 77, 0, 2], [10, 77, 0, 3]]
    );
    let out = exchange(&mut relay, t, b.addr, &proto::leave(b.session));
    assert!(out.is_empty());
    // B's address is the lowest free one, but it was freed less than 60 s ago.
    let d = client(
        &mut relay,
        t + Duration::from_secs(10),
        client_addr(4, 5000),
        b"D",
    );
    assert_eq!(d.ip, [10, 77, 0, 4]);
    let e = client(
        &mut relay,
        t + Duration::from_secs(50),
        client_addr(5, 5000),
        b"E",
    );
    assert_eq!(e.ip, [10, 77, 0, 5]);
    // At 60 s the block is over: the lowest free address is B's again.
    let f = client(&mut relay, t + BLOCK_TIME, client_addr(6, 5000), b"F");
    assert_eq!(f.ip, [10, 77, 0, 2]);
    // The tick at 100 s times out everyone, and frees their addresses at that moment.
    // All of those are blocked for 60 s again, so the lowest free address is the one
    // never handed out yet.
    let t100 = t + BLOCK_TIME + TIMEOUT;
    relay.tick(t100);
    let out = exchange(&mut relay, t100, c.addr, &ping(&c, 0, 0));
    assert_eq!(out[0].1[4], proto::GONE, "C timed out");
    let g = client(&mut relay, t100, client_addr(7, 5000), b"G");
    assert_eq!(g.ip, [10, 77, 0, 6], "freed at 100 s: blocked again");
    // Once the block is over, the lowest free address wins.
    let h = client(&mut relay, t100 + BLOCK_TIME, client_addr(8, 5000), b"H");
    assert_eq!(h.ip, [10, 77, 0, 1]);
}

#[test]
fn player_list_paging_256_clients() {
    let t = Instant::now();
    let mut relay = relay_with(None, 256, 256);
    let mut clients = Vec::new();
    let mut names = Vec::new();
    for i in 0..256u32 {
        let from = addr([10, 0, (i >> 8) as u8, (i & 0xFF) as u8], 5000);
        let name = format!("p{i:031}");
        assert_eq!(name.len(), 32);
        names.push(name.clone());
        clients.push(join(&mut relay, t, from, None, name.as_bytes(), i).expect("join"));
    }
    assert_eq!(relay.session_count(), 256);
    let asker = clients[0].clone();
    let entries = players_of(&mut relay, t + Duration::from_secs(1), &asker);
    assert_eq!(entries.len(), 256);
    // Sorted by virtual ip, lowest first from 10.77.0.1; the asker is included.
    for (i, (ip, state, name)) in entries.iter().enumerate() {
        let v = 1 + i as u32;
        let want = Ipv4Addr::from([10, 77, (v >> 8) as u8, v as u8]);
        assert_eq!(*ip, want, "entry {i}");
        assert_eq!(name.as_slice(), names[i].as_bytes(), "entry {i}");
        assert_eq!(*state, 0, "idle");
    }
    assert!(
        entries.iter().any(|(ip, _, _)| ip.octets() == asker.ip),
        "asker included"
    );
    // The pages themselves were all <= 1200 bytes (asserted in `players_of`) and the
    // count of entries per message is the number that fits.
    let out = exchange(
        &mut relay,
        t + Duration::from_secs(1),
        asker.addr,
        &proto::list(asker.session, 2, 0),
    );
    let page = &out[0].1;
    let count = page[19] as usize;
    assert!(count > 0 && count < 256);
    // 255 full entries never fit, so no count may claim more than fits.
    assert!(20 + count * 39 <= 1200);
    assert!(20 + (count + 1) * 39 > 1200, "page is full: {count}");
    // An offset past the end gives an empty page with the right total.
    let mut out = Vec::new();
    relay.handle(
        t + Duration::from_secs(1),
        asker.addr,
        &proto::list(asker.session, 3, 300),
        &mut out,
    );
    let page = &out[0].1;
    assert_eq!(page[4], proto::PLAYERS);
    assert_eq!(
        u16::from_be_bytes(page.get(15..17).unwrap().try_into().unwrap()),
        256
    );
    assert_eq!(page[19], 0);
    assert_eq!(page.len(), 20);
}

#[test]
fn state_precedence() {
    let t = Instant::now();
    let mut relay = relay_open();
    let a = client(&mut relay, t, client_addr(1, 5000), b"A");
    let b = client(&mut relay, t, client_addr(2, 5000), b"B");
    let c = client(&mut relay, t, client_addr(3, 5000), b"C");
    let t1 = t + Duration::from_secs(1);
    assert_eq!(exchange(&mut relay, t1, a.addr, &ping(&a, 1, 1)).len(), 1);
    assert_eq!(exchange(&mut relay, t1, c.addr, &ping(&c, 1, 1)).len(), 1);
    let entries = players_of(&mut relay, t1, &b);
    assert_eq!(state_of(&entries, &a), 1, "browsing");
    assert_eq!(state_of(&entries, &b), 0, "idle");
    assert_eq!(state_of(&entries, &c), 1, "browsing");

    // A broadcasts: hosting (2). C (listening) receives it; B never listens.
    assert_eq!(
        exchange(
            &mut relay,
            t1,
            a.addr,
            &send(&a, 6995, [255; 4], 6995, b"hi")
        )
        .len(),
        1
    );
    // C sends to B: playing (3); C is browsing too, 3 wins.
    assert_eq!(
        exchange(&mut relay, t1, c.addr, &send(&c, 6995, b.ip, 7000, b"hi")).len(),
        1
    );
    // B sends to itself: not playing.
    assert_eq!(
        exchange(&mut relay, t1, b.addr, &send(&b, 6995, b.ip, 7000, b"self")).len(),
        1
    );
    let entries = players_of(&mut relay, t1, &b);
    assert_eq!(state_of(&entries, &a), 2, "hosting");
    assert_eq!(state_of(&entries, &b), 0, "self-send is not playing");
    assert_eq!(state_of(&entries, &c), 3, "playing wins over browsing");

    // Both broadcasting and playing: hosting (2) wins. (C broadcasts at the same time.)
    assert_eq!(
        exchange(
            &mut relay,
            t1,
            c.addr,
            &send(&c, 6995, [255; 4], 6995, b"hi")
        )
        .len(),
        1
    );
    let entries = players_of(&mut relay, t1, &b);
    assert_eq!(state_of(&entries, &c), 2, "hosting wins over playing");

    // Ten seconds later the timers have run out; browsing remains for A and C.
    let t2 = t1 + Duration::from_secs(10);
    let entries = players_of(&mut relay, t2, &b);
    assert_eq!(
        state_of(&entries, &a),
        1,
        "broadcast older than 10 s: browsing"
    );
    assert_eq!(state_of(&entries, &b), 0);
    assert_eq!(
        state_of(&entries, &c),
        1,
        "broadcast and playing older than 10 s: browsing"
    );

    // A PING without the listening flag clears browsing.
    assert_eq!(exchange(&mut relay, t2, a.addr, &ping(&a, 2, 0)).len(), 1);
    let entries = players_of(&mut relay, t2, &b);
    assert_eq!(state_of(&entries, &a), 0);
}

#[test]
fn rate_limit_messages() {
    let t = Instant::now();
    let mut relay = relay_open();
    let a = client(&mut relay, t, client_addr(1, 5000), b"A");
    let _b = client(&mut relay, t, client_addr(2, 5000), b"B");
    let t1 = t + Duration::from_secs(1);
    let mut answered = 0usize;
    let mut dropped_at = 0usize;
    for i in 0..2001u32 {
        let out = exchange(&mut relay, t1, a.addr, &ping(&a, i, 0));
        if out.is_empty() {
            dropped_at = i as usize + 1;
            break;
        }
        answered += 1;
    }
    assert_eq!(answered, 2000, "burst of 2000 messages");
    assert_eq!(dropped_at, 2001, "the 2001st is dropped");
    assert!(relay.stats.rate_limited >= 1);
    // Dropped messages are not answered (not even with GONE).
    let out = exchange(&mut relay, t1, a.addr, &ping(&a, 3000, 0));
    assert!(out.is_empty());
    // 1000 messages/s come back after one second.
    let t2 = t1 + Duration::from_secs(1);
    for i in 0..1000u32 {
        let out = exchange(&mut relay, t2, a.addr, &ping(&a, i, 0));
        assert_eq!(out.len(), 1, "message {i} at t+1s");
    }
    assert!(exchange(&mut relay, t2, a.addr, &ping(&a, 5000, 0)).is_empty());
    // Being rate limited does not disconnect the session.
    assert_eq!(relay.session_count(), 2);
    assert_eq!(
        exchange(
            &mut relay,
            t2 + Duration::from_secs(1),
            a.addr,
            &ping(&a, 6000, 0)
        )
        .len(),
        1
    );
}

#[test]
fn rate_limit_bytes() {
    let t = Instant::now();
    let mut relay = relay_open();
    let a = client(&mut relay, t, client_addr(1, 5000), b"A");
    let b = client(&mut relay, t, client_addr(2, 5000), b"B");
    let t1 = t + Duration::from_secs(1);
    let payload = [0xABu8; 1024];
    let cost = (21 + payload.len()) as u64;
    let burst = 512 * 1024u64;
    let fits = (burst / cost) as usize;
    assert!(fits < 2000, "bytes limit binds before the message limit");
    let mut delivered = 0usize;
    for i in 0..=fits + 2 {
        let out = exchange(
            &mut relay,
            t1,
            a.addr,
            &send(&a, 6995, b.ip, 7000, &payload),
        );
        let got = out
            .iter()
            .filter(|(to, d)| *to == b.addr && d.get(4) == Some(&proto::DELIVER))
            .count();
        if got == 0 {
            assert!(out.is_empty(), "dropped over the byte limit, no answer");
            assert_eq!(i, fits, "first drop after the burst");
            break;
        }
        delivered += got;
    }
    assert_eq!(
        delivered, fits,
        "burst of 512 KiB at {cost} bytes per message"
    );
    assert!(relay.stats.rate_limited >= 1);
    // 256 KiB/s comes back after one second.
    let t2 = t1 + Duration::from_secs(1);
    let leftover = burst - fits as u64 * cost;
    let fits2 = ((262_144u64 + leftover) / cost) as usize;
    let mut delivered = 0usize;
    for _ in 0..fits2 {
        let out = exchange(
            &mut relay,
            t2,
            a.addr,
            &send(&a, 6995, b.ip, 7000, &payload),
        );
        delivered += out.len();
    }
    assert_eq!(delivered, fits2);
    assert!(exchange(
        &mut relay,
        t2,
        a.addr,
        &send(&a, 6995, b.ip, 7000, &payload)
    )
    .is_empty());
}

#[test]
fn rate_limit_broadcasts() {
    let t = Instant::now();
    let mut relay = relay_open();
    let a = client(&mut relay, t, client_addr(1, 5000), b"A");
    let b = client(&mut relay, t, client_addr(2, 5000), b"B");
    let t1 = t + Duration::from_secs(1);
    assert_eq!(exchange(&mut relay, t1, b.addr, &ping(&b, 1, 1)).len(), 1);
    let mut got = 0usize;
    for _ in 0..20 {
        got += exchange(
            &mut relay,
            t1,
            a.addr,
            &send(&a, 6995, [255; 4], 6995, b"b"),
        )
        .iter()
        .filter(|(to, _)| *to == b.addr)
        .count();
    }
    assert_eq!(got, 20, "broadcast burst 20");
    // The 21st broadcast at the same instant is dropped.
    let out = exchange(
        &mut relay,
        t1,
        a.addr,
        &send(&a, 6995, [255; 4], 6995, b"b"),
    );
    assert!(out.is_empty());
    // 10/s: one more after 100 ms.
    let out = exchange(
        &mut relay,
        t1 + Duration::from_millis(100),
        a.addr,
        &send(&a, 6995, [255; 4], 6995, b"b"),
    );
    assert_eq!(out.len(), 1);
    // Directed sends are not touched by the broadcast limit.
    let out = exchange(
        &mut relay,
        t1 + Duration::from_millis(100),
        a.addr,
        &send(&a, 6995, b.ip, 7000, b"d"),
    );
    assert_eq!(out.len(), 1);
}

#[test]
fn total_broadcast_fanout_is_capped() {
    let t = Instant::now();
    let mut relay = relay_with(None, 256, 256);
    let mut clients = Vec::new();
    for i in 0..256u32 {
        let from = addr([10, 0, (i >> 8) as u8, (i & 0xFF) as u8], 5000);
        let name = format!("p{i:031}");
        clients.push(join(&mut relay, t, from, None, name.as_bytes(), i).expect("join"));
    }
    let t1 = t + Duration::from_secs(1);
    for c in &clients {
        let out = exchange(&mut relay, t1, c.addr, &ping(c, 1, 1));
        assert_eq!(out.len(), 1, "PONG for every listener");
    }
    let a = &clients[0];
    let b = &clients[1];
    let c = &clients[2];
    let fanout = 255u64;
    let fit = (BROADCAST_FANOUT_BURST / fanout) as usize;
    assert_eq!(fit, 39, "10000 / 255");
    let mut delivered = 0usize;
    for i in 0..fit {
        // 20 from A (its whole per-session burst) and 19 from B: every sender stays
        // inside its own per-session broadcast burst of 20.
        let sender = if i < 20 { a } else { b };
        let out = exchange(
            &mut relay,
            t1,
            sender.addr,
            &send(sender, 6995, [255; 4], 6995, b"b"),
        );
        assert_eq!(
            out.len(),
            255,
            "broadcast {i} is delivered to all 255 listeners"
        );
        delivered += out.len();
    }
    assert_eq!(delivered, 39 * 255);
    let left = BROADCAST_FANOUT_BURST - delivered as u64;
    assert_eq!(left, 55, "the relay-wide burst has 55 tokens left");
    assert!(left < fanout);

    // C has not broadcast yet, so its own burst of 20 is untouched; the relay-wide
    // bucket cannot pay for another fan-out of 255, so this broadcast is dropped whole.
    let out = exchange(&mut relay, t1, c.addr, &send(c, 6995, [255; 4], 6995, b"b"));
    assert!(out.is_empty(), "the total cap drops the whole broadcast");
    assert_eq!(relay.stats.dropped, 1);

    // One second later 5000 tokens have refilled (plus the 55 left): 19 whole
    // broadcasts fit (4845), the 20th (5100) does not.
    let t2 = t1 + Duration::from_secs(1);
    let mut again = 0usize;
    for i in 0..19 {
        let sender = if i < 10 { a } else { b };
        let out = exchange(
            &mut relay,
            t2,
            sender.addr,
            &send(sender, 6995, [255; 4], 6995, b"b"),
        );
        assert_eq!(out.len(), 255, "broadcast {i} after the refill");
        again += out.len();
    }
    assert_eq!(again, 19 * 255);
    let out = exchange(&mut relay, t2, b.addr, &send(b, 6995, [255; 4], 6995, b"b"));
    assert!(
        out.is_empty(),
        "B still has a broadcast token, but 5055 relay tokens are less than 5100"
    );
    assert_eq!(relay.stats.dropped, 2);
}
#[test]
fn rate_limit_list() {
    let t = Instant::now();
    let mut relay = relay_open();
    let a = client(&mut relay, t, client_addr(1, 5000), b"A");
    let _b = client(&mut relay, t, client_addr(2, 5000), b"B");
    let t1 = t + Duration::from_secs(1);
    let mut got = 0usize;
    for i in 0..21u32 {
        let out = exchange(&mut relay, t1, a.addr, &proto::list(a.session, i as u16, 0));
        if out.is_empty() {
            assert_eq!(i, 20, "the 21st LIST is dropped");
            break;
        }
        assert_eq!(out[0].1[4], proto::PLAYERS);
        got += 1;
    }
    assert_eq!(got, 20, "LIST burst 20");
    // 5/s: one more after 200 ms, then not.
    let t2 = t1 + Duration::from_millis(200);
    assert_eq!(
        exchange(&mut relay, t2, a.addr, &proto::list(a.session, 9, 0)).len(),
        1
    );
    assert!(exchange(&mut relay, t2, a.addr, &proto::list(a.session, 9, 0)).is_empty());
    // PING and SEND share the message/byte buckets but not the LIST bucket.
    assert_eq!(exchange(&mut relay, t2, a.addr, &ping(&a, 1, 0)).len(), 1);
    let _ = a;
}

#[test]
fn rate_limit_hello_and_join_per_ip() {
    let t = Instant::now();
    let mut relay = relay_open();
    let from = client_addr(1, 5000);
    let mut replies = 0;
    let mut cookie = None;
    for i in 0..31u32 {
        let n = mk_nonce(i);
        if let Some((c, _)) = hello(&mut relay, t, from, &n) {
            replies += 1;
            cookie.get_or_insert(c);
        }
    }
    assert_eq!(replies, 30, "HELLO burst 30 per source IP");
    assert!(relay.stats.rate_limited >= 1);
    // JOIN shares the bucket: at the same instant a valid JOIN from this IP is dropped.
    let cookie = cookie.unwrap();
    let nonce = mk_nonce(500);
    let out = exchange(
        &mut relay,
        t,
        from,
        &proto::join(&nonce, &cookie, &[0; 32], b"A"),
    );
    assert!(out.is_empty(), "JOIN over the shared IP limit is dropped");
    assert_eq!(relay.session_count(), 0);
    // Another IP is not affected.
    let c = join(&mut relay, t, client_addr(2, 5000), None, b"Other", 77).expect("other IP");
    assert_eq!(c.ip, [10, 77, 0, 1]);
    // The block lasts until the refill: 10/s, so 10 JOINs a second later.
    let t1 = t + Duration::from_secs(1);
    let mut joined = 0;
    for i in 0..5u32 {
        let n = mk_nonce(1000 + i);
        let (cookie, _) =
            hello(&mut relay, t1, from, &n).expect("10 tokens: five HELLO+JOIN pairs");
        let out = exchange(
            &mut relay,
            t1,
            from,
            &proto::join(&n, &cookie, &[0; 32], b"Ten"),
        );
        if out.first().is_some_and(|(_, d)| d[4] == proto::WELCOME) {
            joined += 1;
        }
    }
    assert_eq!(
        joined, 5,
        "HELLO and JOIN share the 10 tokens of the refilled bucket"
    );
    // Six pairs would need twelve tokens: the sixth HELLO gets no answer.
    assert!(hello(&mut relay, t1, from, &mk_nonce(2000)).is_none());
    // The bucket is per IP, not per port: another port of the same IP is limited too.
    assert!(hello(&mut relay, t1, client_addr(1, 6000), &mk_nonce(2001)).is_none());
    // After another second the bucket is refilled again.
    assert!(hello(
        &mut relay,
        t1 + Duration::from_secs(1),
        from,
        &mk_nonce(3000)
    )
    .is_some());
}

#[test]
fn ip_table_hard_cap() {
    let t = Instant::now();
    let mut relay = relay_open();
    for i in 0..10_001u32 {
        let from = SocketAddr::from((Ipv4Addr::from(0x0A00_0001 + i), 5000));
        assert!(hello(&mut relay, t, from, &mk_nonce(i)).is_some());
    }
    assert_eq!(relay.ip_table_len(), 10_000, "at most 10000 per-IP entries");
    // Forged addresses can fill the table; a new player still gets in.
    let fresh = SocketAddr::from((Ipv4Addr::new(192, 0, 2, 1), 5000));
    client(&mut relay, t, fresh, b"Alice");
    // But an address that proves itself is limited all the same (30 at once, then 10/s).
    let mut answered = 0;
    for i in 0..100u32 {
        let nonce = mk_nonce(20_000 + i);
        let (cookie, _) = hello(&mut relay, t, fresh, &nonce).expect("challenge");
        let msg = proto::join(&nonce, &cookie, &[1; 32], b"Eve");
        answered += exchange(&mut relay, t, fresh, &msg).len();
    }
    assert_eq!(answered, 29, "password guesses");
    // Idle entries are purged by tick; after a minute new addresses fit again.
    let t1 = t + Duration::from_secs(61);
    relay.tick(t1);
    assert_eq!(relay.ip_table_len(), 0);
    assert!(hello(&mut relay, t1, fresh, &mk_nonce(2)).is_some());
}

#[test]
fn name_escaping_and_validation() {
    assert_eq!(escape_name(b"Alex"), "Alex");
    assert_eq!(escape_name(b"A\tB\n"), "A\\u{9}B\\u{a}");
    assert_eq!(escape_name(b"ok\xFF"), "ok\\xff");
    assert_eq!(escape_name("Ünï".as_bytes()), "Ünï");
    assert!(valid_name(b"Alex"));
    assert!(valid_name("ä".repeat(16).as_bytes()), "32 bytes of UTF-8");
    assert!(!valid_name(b""));
    assert!(!valid_name(&[b'x'; 33]));
    assert!(!valid_name(b"A\x00B"));
    assert!(!valid_name(b"A\x7FB"));
    assert!(!valid_name(&[0xFF, 0xFE]));
}

#[test]
fn random_input_never_panics_or_amplifies() {
    let t = Instant::now();
    let mut relay = relay_open();
    let a = client(&mut relay, t, client_addr(1, 5000), b"A");
    let b = client(&mut relay, t, client_addr(2, 5000), b"B");
    let mut seed = 0x1234_5678_9ABC_DEF0u64;
    let mut next = move || {
        seed = seed.wrapping_add(0x9E37_79B9_7F4A_7C15);
        let mut z = seed;
        z = (z ^ (z >> 30)).wrapping_mul(0xBF58_476D_1CE4_E5B9);
        z = (z ^ (z >> 27)).wrapping_mul(0x94D0_49BB_1331_11EB);
        z ^ (z >> 31)
    };
    let mut answered_to_unknown = 0u64;
    for i in 0..100_000u32 {
        let len = (next() % 1300) as usize;
        let mut data = vec![0u8; len];
        for byte in data.iter_mut() {
            *byte = next() as u8;
        }
        if i % 3 == 0 && len >= 5 {
            data.get_mut(..4).unwrap().copy_from_slice(&proto::MAGIC);
            data[4] = 1 + (next() % 7) as u8;
            if len >= 13 && i % 2 == 0 {
                // Make session messages look like A's, so deeper paths are exercised.
                let s = if next() % 2 == 0 {
                    a.session
                } else {
                    b.session
                };
                data.get_mut(5..13)
                    .unwrap()
                    .copy_from_slice(&s.to_be_bytes());
            }
            if len >= 21 && next() % 4 == 0 {
                data.get_mut(13..21).unwrap().copy_from_slice(&[0xAA; 8]);
            }
        }
        let from = match next() % 8 {
            0 => a.addr,
            1 => b.addr,
            2 => client_addr(1, 5000),
            3 => client_addr(2, 5000),
            4 => SocketAddr::from((Ipv4Addr::from(next() as u32), (next() % 65535) as u16 + 1)),
            5 => SocketAddr::V6(SocketAddrV6::new(
                Ipv4Addr::from(next() as u32).to_ipv6_mapped(),
                (next() % 60000) as u16 + 1,
                0,
                0,
            )),
            6 => SocketAddr::from((Ipv4Addr::from(0x0A00_0001), 5000)),
            _ => SocketAddr::from((Ipv6Addr::from(next() as u128), 5000)),
        };
        let mut out = Vec::new();
        relay.handle(
            t + Duration::from_millis(u64::from(i % 1000)),
            from,
            &data,
            &mut out,
        );
        // "Has a session": comes from a joined address, or carries the session id of a
        // joined client (which is the secret). Only then may the answer be larger,
        // e.g. a PATH (21 bytes) for a PING (18 bytes) from a new address.
        let claims_session = data.len() >= 13
            && data.get(..4) == Some(&proto::MAGIC[..])
            && matches!(
                data[4],
                proto::PING
                    | proto::SEND
                    | proto::LIST
                    | proto::PATH_OK
                    | proto::LEAVE
                    | proto::ROOM
            )
            && matches!(
                u64::from_be_bytes(data.get(5..13).unwrap().try_into().unwrap()),
                s if s == a.session || s == b.session
            );
        let sender_has_session = canon(from) == a.addr || canon(from) == b.addr || claims_session;
        let mut bytes_to_sender = 0usize;
        for (to, msg) in &out {
            assert!(
                msg.len() <= proto::MAX_MSG,
                "message of {} bytes",
                msg.len()
            );
            if !sender_has_session && *to == canon(from) {
                bytes_to_sender += msg.len();
            }
        }
        if bytes_to_sender > 0 {
            answered_to_unknown += 1;
        }
        assert!(
            bytes_to_sender <= data.len(),
            "input case {i}: answered {} bytes to an unknown sender for {} received",
            bytes_to_sender,
            data.len()
        );
        assert!(relay.session_count() <= 2, "only valid JOINs make sessions");
    }
    // The loop really exercised answers to unknown senders (GONE, HELLO, JOIN refusals).
    assert!(answered_to_unknown > 0);
    let _ = next();
}

/// Joins without a password and asks for an address, as a client that joins again does.
fn rejoin(
    relay: &mut Relay,
    now: Instant,
    from: SocketAddr,
    name: &[u8],
    want: [u8; 4],
) -> [u8; 4] {
    let nonce = mk_nonce(u32::from(from.port()) * 977);
    let (cookie, _) = hello(relay, now, from, &nonce).expect("challenge");
    let mut msg = proto::join(&nonce, &cookie, &[0; 32], name);
    msg.extend_from_slice(&want);
    let out = exchange(relay, now, from, &msg);
    let data = &out.first().expect("answer").1;
    assert_eq!(data.get(4), Some(&proto::WELCOME));
    data.get(29..33).unwrap().try_into().unwrap()
}

#[test]
fn clients_get_their_old_addresses_after_a_relay_restart() {
    let now = Instant::now();
    let mut relay = relay_open();
    // The second player is the first one back.
    let bob = rejoin(
        &mut relay,
        now,
        client_addr(2, 2000),
        b"Bob",
        [10, 77, 0, 2],
    );
    let alice = rejoin(
        &mut relay,
        now,
        client_addr(1, 1000),
        b"Alice",
        [10, 77, 0, 1],
    );
    assert_eq!((alice, bob), ([10, 77, 0, 1], [10, 77, 0, 2]));
}

#[test]
fn a_wanted_address_in_use_or_outside_the_subnet_is_not_given() {
    let now = Instant::now();
    let mut relay = relay_open();
    let alice = client(&mut relay, now, client_addr(1, 1000), b"Alice");
    assert_eq!(alice.ip, [10, 77, 0, 1]);
    let same_name = rejoin(&mut relay, now, client_addr(2, 2000), b"Alice", alice.ip);
    assert_eq!(same_name, [10, 77, 0, 2], "the owner is not silent");
    let later = now + Duration::from_secs(25);
    let other = rejoin(&mut relay, later, client_addr(3, 3000), b"Eve", alice.ip);
    assert_eq!(other, [10, 77, 0, 3], "another name gets nothing");
    let zero = rejoin(
        &mut relay,
        later,
        client_addr(4, 4000),
        b"Zed",
        [10, 77, 0, 0],
    );
    assert_eq!(zero, [10, 77, 0, 4]);
    let outside = rejoin(
        &mut relay,
        later,
        client_addr(5, 5000),
        b"Out",
        [8, 8, 8, 8],
    );
    assert_eq!(outside, [10, 77, 0, 5]);
}

/// Sets the lobby and returns whether the relay confirmed it.
fn room(relay: &mut Relay, now: Instant, c: &Client, code: &[u8]) -> bool {
    let out = exchange(relay, now, c.addr, &proto::room(c.session, code));
    out == [(c.addr, proto::room_ok(c.session, code))]
}

/// How many players the client's list has.
fn listed(relay: &mut Relay, now: Instant, c: &Client) -> u16 {
    let out = exchange(relay, now, c.addr, &proto::list(c.session, 1, 0));
    let msg = &out.first().expect("list").1;
    u16::from_be_bytes([msg[15], msg[16]])
}

#[test]
fn a_private_lobby_is_seen_and_reached_only_with_its_code() {
    let now = Instant::now();
    let mut relay = relay_open();
    let host = client(&mut relay, now, client_addr(1, 1000), b"Host");
    let friend = client(&mut relay, now, client_addr(2, 1000), b"Friend");
    let stranger = client(&mut relay, now, client_addr(3, 1000), b"Stranger");
    for c in [&host, &friend, &stranger] {
        exchange(&mut relay, now, c.addr, &proto::ping(c.session, 1, 1));
    }
    let all = [255; 4];
    let announce = proto::send(host.session, 6995, all, 6995, b"game");
    assert_eq!(exchange(&mut relay, now, host.addr, &announce).len(), 2);

    assert!(room(&mut relay, now, &host, b"K7QF2M"));
    assert!(exchange(&mut relay, now, host.addr, &announce).is_empty());
    assert_eq!(listed(&mut relay, now, &host), 1);
    assert_eq!(listed(&mut relay, now, &stranger), 2);
    // Not even with the address known from before.
    let knock = proto::send(stranger.session, 7000, host.ip, 6996, b"hi");
    assert!(exchange(&mut relay, now, stranger.addr, &knock).is_empty());
    assert!(room(&mut relay, now, &stranger, b"K7QF2N"));
    assert!(exchange(&mut relay, now, stranger.addr, &knock).is_empty());

    assert!(room(&mut relay, now, &friend, b"K7QF2M"));
    let got = exchange(&mut relay, now, host.addr, &announce);
    assert_eq!(got.len(), 1);
    assert_eq!(got[0].0, friend.addr);
    let hi = proto::send(friend.session, 7000, host.ip, 6996, b"hi");
    assert_eq!(exchange(&mut relay, now, friend.addr, &hi).len(), 1);
    assert_eq!(listed(&mut relay, now, &friend), 2);

    // Back to the public lobby.
    assert!(room(&mut relay, now, &host, b""));
    assert!(exchange(&mut relay, now, friend.addr, &hi).is_empty());
}

#[test]
fn lobby_codes_cannot_be_tried_quickly() {
    let now = Instant::now();
    let mut relay = relay_open();
    let eve = client(&mut relay, now, client_addr(1, 1000), b"Eve");
    let tried = (0..1000)
        .filter(|i| room(&mut relay, now, &eve, format!("AAA{i:03}").as_bytes()))
        .count();
    assert_eq!(tried, 29, "30 at once, one of them was the JOIN");
    // Asking for the current one again is always answered: the answer may have been lost.
    assert!(room(&mut relay, now, &eve, b"AAA028"));
}

#[test]
fn a_silent_session_is_not_given_to_another_address() {
    let now = Instant::now();
    let mut relay = relay_open();
    let alice = client(&mut relay, now, client_addr(1, 1000), b"Alice");
    let later = now + Duration::from_secs(30);
    let thief = rejoin(&mut relay, later, client_addr(9, 1001), b"Alice", alice.ip);
    assert_ne!(thief, alice.ip);
    assert_eq!(relay.session_count(), 2);
}

#[test]
fn a_flood_of_refused_joins_does_not_fill_the_log() {
    let now = Instant::now();
    let mut relay = relay_open();
    for i in 0..5000u32 {
        let from = SocketAddr::from((Ipv4Addr::from(0x0A00_0001 + i), 5000));
        let msg = proto::join(&mk_nonce(i), &[0; 16], &[0; 32], b"Eve");
        exchange(&mut relay, now, from, &msg);
    }
    assert!(relay.take_events().is_empty());
}

#[test]
fn a_rejoining_client_does_not_grow_the_remembered_queue() {
    let now = Instant::now();
    let mut relay = relay_open();
    let from = client_addr(1, 1000);
    // A second session keeps an entry alive at the front of the queue: the clean-up of
    // `trim_remembered` stops there, so the old bug only showed once the entry was gone.
    let keeper = client(&mut relay, now, client_addr(2, 2000), b"Keeper");
    let nonce = mk_nonce(4242);
    // JOIN, LEAVE, JOIN, LEAVE with the same N: 1000 rounds, one second apart. The HELLO
    // before each JOIN fetches the cookie; while the relay remembers the JOIN it answers
    // the HELLO with the WELCOME instead, which the test ignores. Every 10 s the keeper
    // pings: a session that times out still counts against its address until someone
    // leaves it, so the keeper must not let it lapse. Its entry and the join of Alex
    // stay alive at the front of the queue.
    for round in 0..1000u32 {
        let at = now + Duration::from_secs(u64::from(round));
        if round % 10 == 0 {
            let out = exchange(&mut relay, at, keeper.addr, &ping(&keeper, round, 0));
            assert_eq!(out.len(), 1, "round {round}: the keeper is alive");
            assert_eq!(out[0].1.get(4), Some(&proto::PONG), "round {round}");
        }
        let (cookie, _) = hello(&mut relay, at, from, &nonce)
            .unwrap_or_else(|| panic!("round {round}: no challenge"));
        let join_msg = proto::join(&nonce, &cookie, &[0; 32], b"Alex");
        let first = exchange(&mut relay, at, from, &join_msg);
        let data = &first.first().expect("an answer").1;
        assert_eq!(
            data.get(4),
            Some(&proto::WELCOME),
            "round {round}: first JOIN"
        );
        let session = u64::from_be_bytes(data.get(21..29).unwrap().try_into().unwrap());
        assert!(exchange(&mut relay, at, from, &proto::leave(session)).is_empty());
        // The same JOIN again: a new session, not the remembered WELCOME of the one
        // that just left.
        let second = exchange(&mut relay, at, from, &join_msg);
        let data = &second.first().expect("an answer").1;
        assert_eq!(data.get(4), Some(&proto::WELCOME), "round {round}: rejoin");
        let next = u64::from_be_bytes(data.get(21..29).unwrap().try_into().unwrap());
        assert_ne!(next, session, "round {round}: a new session");
        assert!(exchange(&mut relay, at, from, &proto::leave(next)).is_empty());
        let (entries, queue) = relay.remembered_sizes();
        assert_eq!(
            entries, queue,
            "round {round}: every remembered key is queued once"
        );
        assert!(
            queue <= relay.remembered_cap(),
            "round {round}: queue over the cap: {queue}"
        );
    }
    // A repeated JOIN while the session lives still gets the original answer and adds nothing.
    let at = now + Duration::from_secs(1000);
    let (cookie, _) = hello(&mut relay, at, from, &nonce).expect("challenge");
    let join_msg = proto::join(&nonce, &cookie, &[0; 32], b"Alex");
    let first = exchange(&mut relay, at, from, &join_msg);
    let repeat = exchange(&mut relay, at, from, &join_msg);
    assert_eq!(first, repeat, "the same WELCOME bytes");
    assert_eq!(first[0].1.get(4), Some(&proto::WELCOME));
    let (entries, queue) = relay.remembered_sizes();
    assert_eq!(entries, queue, "a repeated JOIN adds nothing");
    let joins = relay.stats.joins;
    let again = exchange(&mut relay, at, from, &join_msg);
    assert_eq!(first, again, "the same WELCOME bytes again");
    assert_eq!(
        relay.stats.joins, joins,
        "the repeated JOIN made no new session"
    );
}

#[test]
fn a_silent_session_gives_its_address_back_to_the_same_name() {
    let now = Instant::now();
    let mut relay = relay_open();
    let alice = client(&mut relay, now, client_addr(1, 1000), b"Alice");
    let later = now + Duration::from_secs(30);
    let again = rejoin(&mut relay, later, client_addr(1, 1001), b"Alice", alice.ip);
    assert_eq!(again, alice.ip);
    assert_eq!(relay.session_count(), 1);
}
