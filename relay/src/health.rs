//! `roadrash-relay healthcheck`: HELLO to the local relay, a valid CHALLENGE or exit 1.

use std::net::{Ipv4Addr, Ipv6Addr, SocketAddr, UdpSocket};
use std::process::ExitCode;
use std::time::{Duration, Instant};

use crate::config;
use crate::proto;

pub fn run() -> ExitCode {
    let bind = match config::load(|name| std::env::var(name).ok()) {
        Ok(config) => config.bind,
        Err(message) => {
            eprintln!("roadrash-relay: {message}");
            return ExitCode::from(2);
        }
    };
    let addr = config::healthcheck_addr(bind);
    if check(addr, Duration::from_secs(2)) {
        ExitCode::SUCCESS
    } else {
        ExitCode::from(1)
    }
}

/// Sends HELLO with a fresh nonce to `addr`. True when CHALLENGE with the same nonce
/// and otherwise valid bytes arrives within `wait`.
pub fn check(addr: SocketAddr, wait: Duration) -> bool {
    // The socket must belong to the address's family: an IPv4 socket cannot send to
    // [::1] and an IPv6 socket only reaches ::1 where it is not restricted to IPv4.
    let local = match addr {
        SocketAddr::V4(_) => SocketAddr::from((Ipv4Addr::LOCALHOST, 0)),
        SocketAddr::V6(_) => SocketAddr::from((Ipv6Addr::LOCALHOST, 0)),
    };
    let Ok(socket) = UdpSocket::bind(local) else {
        return false;
    };
    let mut nonce = [0u8; proto::NONCE_LEN];
    if getrandom::fill(&mut nonce).is_err() {
        return false;
    }
    let hello = proto::hello(&nonce);
    if socket.send_to(&hello, addr).is_err() {
        return false;
    }
    let deadline = Instant::now() + wait;
    let mut buf = [0u8; 64];
    loop {
        let left = deadline.saturating_duration_since(Instant::now());
        if left.is_zero() {
            return false;
        }
        if socket.set_read_timeout(Some(left)).is_err() {
            return false;
        }
        // Timeouts and other receive errors (an ICMP "port unreachable" is reported on
        // the next receive on some systems) are retried until the deadline.
        let Ok(len) = socket.recv(&mut buf) else {
            continue;
        };
        let data = buf.get(..len).unwrap_or(&[]);
        if len == proto::HEADER_LEN + 33
            && data.get(..4) == Some(&proto::MAGIC[..])
            && data.get(4) == Some(&proto::CHALLENGE)
            && data.get(5..21) == Some(&nonce[..])
        {
            return true;
        }
    }
}
