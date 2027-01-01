//! One end-to-end test: the real binary, real UDP sockets on 127.0.0.1.

use std::net::{Ipv4Addr, SocketAddr, UdpSocket};
use std::process::{Child, Command, Stdio};
use std::time::{Duration, Instant};

use hmac::{Hmac, KeyInit, Mac};
use sha2::Sha256;

const MAGIC: &[u8; 4] = b"RRL1";
const PASSWORD: &[u8] = b"secret";

struct Server {
    child: Child,
    addr: SocketAddr,
}

impl Drop for Server {
    fn drop(&mut self) {
        let _ = self.child.kill();
        let _ = self.child.wait();
    }
}

fn free_udp_port() -> u16 {
    let socket = UdpSocket::bind((Ipv4Addr::LOCALHOST, 0)).expect("ephemeral port");
    socket.local_addr().expect("local addr").port()
}

fn start_server() -> Server {
    let port = free_udp_port();
    let exe = env!("CARGO_BIN_EXE_roadrash-relay");
    let child = Command::new(exe)
        .env("RELAY_BIND", format!("127.0.0.1:{port}"))
        .env(
            "RELAY_PASSWORD",
            String::from_utf8_lossy(PASSWORD).into_owned(),
        )
        .env("RELAY_MAX_CLIENTS", "8")
        .env("RELAY_MAX_PER_IP", "8")
        .env("RUST_LOG", "error")
        .stdout(Stdio::null())
        .stderr(Stdio::null())
        .spawn()
        .expect("start relay binary");
    Server {
        child,
        addr: SocketAddr::from((Ipv4Addr::LOCALHOST, port)),
    }
}

fn client_socket() -> UdpSocket {
    let socket = UdpSocket::bind((Ipv4Addr::LOCALHOST, 0)).expect("client socket");
    socket
        .set_read_timeout(Some(Duration::from_millis(50)))
        .expect("timeout");
    socket
}

fn recv_within(socket: &UdpSocket, wait: Duration) -> Option<Vec<u8>> {
    let deadline = Instant::now() + wait;
    let mut buf = [0u8; 2048];
    loop {
        let left = deadline.saturating_duration_since(Instant::now());
        if left.is_zero() {
            return None;
        }
        socket
            .set_read_timeout(Some(left.min(Duration::from_millis(100))))
            .ok()?;
        match socket.recv(&mut buf) {
            Ok(len) => return Some(buf.get(..len)?.to_vec()),
            Err(_) => continue,
        }
    }
}

/// Waits for a message whose type byte is `kind` and, if the body starts with the
/// session or nonce, whose first 8 or 16 body bytes equal it.
fn recv_matching(socket: &UdpSocket, kind: u8, tag: &[u8], wait: Duration) -> Option<Vec<u8>> {
    let deadline = Instant::now() + wait;
    while Instant::now() < deadline {
        let data = recv_within(socket, deadline.saturating_duration_since(Instant::now()))?;
        if data.len() >= 5
            && data.get(..4) == Some(&MAGIC[..])
            && data[4] == kind
            && data.get(5..5 + tag.len()) == Some(tag)
        {
            return Some(data);
        }
    }
    None
}

fn send(socket: &UdpSocket, server: &Server, data: &[u8]) {
    socket.send_to(data, server.addr).expect("send");
}

fn hello(nonce: &[u8; 16]) -> Vec<u8> {
    let mut data = vec![0u8; 64];
    data.get_mut(..4).unwrap().copy_from_slice(MAGIC);
    data[4] = 0x01;
    data.get_mut(5..21).unwrap().copy_from_slice(nonce);
    data
}

fn ping(session: u64, seq: u32, flags: u8) -> Vec<u8> {
    let mut data = vec![0u8; 18];
    data.get_mut(..4).unwrap().copy_from_slice(MAGIC);
    data[4] = 0x03;
    data.get_mut(5..13)
        .unwrap()
        .copy_from_slice(&session.to_be_bytes());
    data.get_mut(13..17)
        .unwrap()
        .copy_from_slice(&seq.to_be_bytes());
    data[17] = flags;
    data
}

fn send_msg(session: u64, port: u16, dest: [u8; 4], dest_port: u16, payload: &[u8]) -> Vec<u8> {
    let mut data = Vec::new();
    data.extend_from_slice(MAGIC);
    data.push(0x04);
    data.extend_from_slice(&session.to_be_bytes());
    data.extend_from_slice(&port.to_be_bytes());
    data.extend_from_slice(&dest);
    data.extend_from_slice(&dest_port.to_be_bytes());
    data.extend_from_slice(payload);
    data
}

fn leave(session: u64) -> Vec<u8> {
    let mut data = Vec::new();
    data.extend_from_slice(MAGIC);
    data.push(0x07);
    data.extend_from_slice(&session.to_be_bytes());
    data
}

struct Client {
    socket: UdpSocket,
    session: u64,
    ip: [u8; 4],
}

/// HELLO, CHALLENGE, JOIN with the password, WELCOME.
fn join(server: &Server, socket: UdpSocket, nonce: &[u8; 16], name: &[u8]) -> Client {
    // The binary may still be starting: repeat HELLO until the CHALLENGE arrives.
    let deadline = Instant::now() + Duration::from_secs(10);
    let challenge = loop {
        send(&socket, server, &hello(nonce));
        if let Some(data) = recv_matching(&socket, 0x81, nonce, Duration::from_millis(200)) {
            break data;
        }
        assert!(Instant::now() < deadline, "no CHALLENGE from the relay");
    };
    assert_eq!(challenge.len(), 38);
    assert_eq!(challenge[37] & 1, 1, "password required flag");
    let cookie = challenge.get(21..37).expect("cookie").to_vec();

    let mut mac = Hmac::<Sha256>::new_from_slice(PASSWORD).expect("hmac");
    mac.update(b"RRL1-join");
    mac.update(&cookie);
    mac.update(nonce);
    mac.update(name);
    let auth: [u8; 32] = mac.finalize().into_bytes().into();

    let mut msg = Vec::new();
    msg.extend_from_slice(MAGIC);
    msg.push(0x02);
    msg.extend_from_slice(nonce);
    msg.extend_from_slice(&cookie);
    msg.extend_from_slice(&auth);
    msg.push(name.len() as u8);
    msg.extend_from_slice(name);
    send(&socket, server, &msg);
    let welcome = recv_matching(&socket, 0x82, nonce, Duration::from_secs(2)).expect("WELCOME");
    assert_eq!(welcome.len(), 35);
    Client {
        socket,
        session: u64::from_be_bytes(welcome.get(21..29).unwrap().try_into().unwrap()),
        ip: welcome.get(29..33).unwrap().try_into().unwrap(),
    }
}

fn pong(client: &Client, server: &Server, seq: u32, flags: u8) {
    send(&client.socket, server, &ping(client.session, seq, flags));
    let pong = recv_matching(
        &client.socket,
        0x84,
        &client.session.to_be_bytes(),
        Duration::from_secs(2),
    )
    .expect("PONG");
    assert_eq!(pong.len(), 19);
    assert_eq!(pong.get(13..17), Some(&seq.to_be_bytes()[..]));
}

fn deliver(
    client: &Client,
    server: &Server,
    source_ip: [u8; 4],
    source_port: u16,
    dest_port: u16,
    payload: &[u8],
) {
    let msg = send_msg(client.session, source_port, source_ip, dest_port, payload);
    send(&client.socket, server, &msg);
}

#[test]
fn two_clients_exchange_payload_and_broadcast() {
    let server = start_server();
    let alice = join(&server, client_socket(), &[0xA1; 16], b"Alice");
    let bob = join(&server, client_socket(), &[0xB2; 16], b"Bob");
    assert_eq!(alice.ip, [10, 77, 0, 1]);
    assert_eq!(bob.ip, [10, 77, 0, 2]);
    assert_ne!(alice.session, bob.session);

    // Both say they listen (PING flag bit 0), so a broadcast reaches both.
    pong(&alice, &server, 1, 1);
    pong(&bob, &server, 1, 1);

    // Alice sends a payload to Bob's virtual address; only Bob receives it.
    let payload = b"hello from Alice, this is game data";
    deliver(&alice, &server, bob.ip, 6995, 7000, payload);
    let got = recv_matching(
        &bob.socket,
        0x85,
        &bob.session.to_be_bytes(),
        Duration::from_secs(2),
    )
    .expect("DELIVER to Bob");
    assert_eq!(got.len(), 21 + payload.len());
    assert_eq!(
        got.get(13..17),
        Some(&alice.ip[..]),
        "source is Alice's virtual ip"
    );
    assert_eq!(got.get(17..19), Some(&6995u16.to_be_bytes()[..]));
    assert_eq!(got.get(19..21), Some(&7000u16.to_be_bytes()[..]));
    assert_eq!(got.get(21..), Some(&payload[..]));
    assert!(
        recv_within(&alice.socket, Duration::from_millis(300)).is_none(),
        "the sender gets no copy of a directed SEND"
    );

    // Bob answers Alice.
    let reply = b"and hello back from Bob";
    deliver(&bob, &server, alice.ip, 7001, 7002, reply);
    let got = recv_matching(
        &alice.socket,
        0x85,
        &alice.session.to_be_bytes(),
        Duration::from_secs(2),
    )
    .expect("DELIVER to Alice");
    assert_eq!(got.get(13..17), Some(&bob.ip[..]));
    assert_eq!(got.get(17..19), Some(&7001u16.to_be_bytes()[..]));
    assert_eq!(got.get(19..21), Some(&7002u16.to_be_bytes()[..]));
    assert_eq!(got.get(21..), Some(&reply[..]));

    // Bob broadcasts: Alice (listening) gets it; Bob, the sender, does not.
    let broadcast = b"broadcast to everyone listening";
    deliver(&bob, &server, [255; 4], 6995, 7001, broadcast);
    let got = recv_matching(
        &alice.socket,
        0x85,
        &alice.session.to_be_bytes(),
        Duration::from_secs(2),
    )
    .expect("DELIVER broadcast to Alice");
    assert_eq!(got.get(13..17), Some(&bob.ip[..]));
    assert_eq!(got.get(21..), Some(&broadcast[..]));
    assert!(
        recv_within(&bob.socket, Duration::from_millis(300)).is_none(),
        "a broadcaster does not receive its own broadcast"
    );

    // Alice stops listening: Bob's next broadcast does not reach her.
    pong(&alice, &server, 2, 0);
    deliver(&bob, &server, [255; 4], 6995, 7001, b"second broadcast");
    assert!(
        recv_within(&alice.socket, Duration::from_millis(400)).is_none(),
        "a client that cleared flag bit 0 gets no broadcast"
    );

    // LEAVE is not answered, and the session is gone afterwards: GONE.
    send(&alice.socket, &server, &leave(alice.session));
    assert!(recv_within(&alice.socket, Duration::from_millis(300)).is_none());
    send(&alice.socket, &server, &ping(alice.session, 3, 0));
    let gone = recv_matching(
        &alice.socket,
        0x88,
        &alice.session.to_be_bytes(),
        Duration::from_secs(2),
    )
    .expect("GONE");
    assert_eq!(gone.len(), 13);

    // Bob is still online and keeps .2. Alice's .1 was freed just now and stays blocked
    // for 60 s, so the next client gets the next low address, .3.
    let carol = join(&server, client_socket(), &[0xC3; 16], b"Carol");
    assert_eq!(carol.ip, [10, 77, 0, 3]);
    drop(server);
}

/// A relay whose log lines can be inspected while it runs.
struct LogServer {
    server: Server,
    rx: std::sync::mpsc::Receiver<String>,
}

fn start_server_logging() -> LogServer {
    let port = free_udp_port();
    let exe = env!("CARGO_BIN_EXE_roadrash-relay");
    let mut child = Command::new(exe)
        .env("RELAY_BIND", format!("127.0.0.1:{port}"))
        .env("RELAY_PASSWORD", "secret")
        .env("RELAY_MAX_CLIENTS", "8")
        .env("RELAY_MAX_PER_IP", "8")
        .env("RUST_LOG", "info")
        .stdout(Stdio::piped())
        .stderr(Stdio::piped())
        .spawn()
        .expect("start relay binary");
    let stdout = child.stdout.take().expect("relay stdout");
    let (tx, rx) = std::sync::mpsc::channel();
    std::thread::spawn(move || {
        use std::io::BufRead;
        for line in std::io::BufReader::new(stdout)
            .lines()
            .map_while(Result::ok)
        {
            if tx.send(line).is_err() {
                break;
            }
        }
    });
    LogServer {
        server: Server {
            child,
            addr: SocketAddr::from((Ipv4Addr::LOCALHOST, port)),
        },
        rx,
    }
}

impl LogServer {
    /// Waits up to `timeout` for a log line containing `needle`; returns it and the wait.
    fn wait_line(&self, needle: &str, timeout: Duration) -> Option<(String, Duration)> {
        let start = Instant::now();
        while start.elapsed() < timeout {
            let left = timeout.saturating_sub(start.elapsed());
            match self.rx.recv_timeout(left.min(Duration::from_millis(100))) {
                Ok(line) if line.contains(needle) => return Some((line, start.elapsed())),
                Ok(_) => continue,
                Err(std::sync::mpsc::RecvTimeoutError::Timeout) => continue,
                Err(std::sync::mpsc::RecvTimeoutError::Disconnected) => break,
            }
        }
        None
    }
}

/// The healthcheck of a relay bound to one specific address: it must ask that address,
/// not 127.0.0.1, or it could never reach a relay that only listens there.
#[test]
fn healthcheck_reaches_a_relay_bound_to_its_address() {
    let exe = env!("CARGO_BIN_EXE_roadrash-relay");
    let port = free_udp_port();
    let bind = format!("127.0.0.1:{port}");
    let child = Command::new(exe)
        .env("RELAY_BIND", &bind)
        .env("RUST_LOG", "error")
        .stdout(Stdio::null())
        .stderr(Stdio::null())
        .spawn()
        .expect("start relay binary");
    let mut server = Server {
        child,
        addr: bind.parse().unwrap(),
    };
    // Wait until the relay answers (it may still be starting).
    let deadline = Instant::now() + Duration::from_secs(10);
    let status = loop {
        let out = Command::new(exe)
            .arg("healthcheck")
            .env("RELAY_BIND", &bind)
            .output()
            .expect("run healthcheck");
        if out.status.success() {
            break out.status;
        }
        assert!(
            Instant::now() < deadline,
            "healthcheck never passed: {out:?}"
        );
        std::thread::sleep(Duration::from_millis(100));
    };
    assert!(status.success());
    let _ = &mut server;
}

/// The same with an IPv6 relay bound to ::1: the healthcheck must use an IPv6 socket.
#[test]
fn healthcheck_reaches_an_ipv6_relay_bound_to_its_address() {
    let exe = env!("CARGO_BIN_EXE_roadrash-relay");
    let socket = std::net::UdpSocket::bind((std::net::Ipv6Addr::LOCALHOST, 0))
        .expect("IPv6 loopback available");
    let port = socket.local_addr().expect("addr").port();
    drop(socket);
    let bind = format!("[::1]:{port}");
    let child = Command::new(exe)
        .env("RELAY_BIND", &bind)
        .env("RUST_LOG", "error")
        .stdout(Stdio::null())
        .stderr(Stdio::null())
        .spawn()
        .expect("start relay binary");
    let mut server = Server {
        child,
        addr: bind.parse().unwrap(),
    };
    let deadline = Instant::now() + Duration::from_secs(10);
    let status = loop {
        let out = Command::new(exe)
            .arg("healthcheck")
            .env("RELAY_BIND", &bind)
            .output()
            .expect("run healthcheck");
        if out.status.success() {
            break out.status;
        }
        assert!(
            Instant::now() < deadline,
            "IPv6 healthcheck never passed: {out:?}"
        );
        std::thread::sleep(Duration::from_millis(100));
    };
    assert!(status.success());
    let _ = &mut server;
}

/// Regression: the std socket passed to Tokio was blocking, so the single-threaded runtime
/// only processed ticks and log events when another datagram arrived. A silent client must
/// still be logged in promptly, and its 40 s timeout must fire and be logged on time.
#[test]
fn join_is_logged_promptly_and_silent_client_times_out_on_time() {
    let log = start_server_logging();
    assert!(
        log.wait_line("relay listening", Duration::from_secs(5))
            .is_some(),
        "relay did not start"
    );
    let alice = join(&log.server, client_socket(), &[0x11; 16], b"Alice");
    // No further datagrams from here: the socket stays open and silent.
    let (line, waited) = log
        .wait_line("join name=Alice", Duration::from_secs(2))
        .expect("join line within 2 s without further traffic");
    println!("{line} (after {waited:?})");
    assert!(waited < Duration::from_secs(2));

    let (line, waited) = log
        .wait_line("leave name=Alice", Duration::from_secs(55))
        .expect("leave line for the silent client");
    println!("{line} (after {waited:?} of silence)");
    assert!(line.contains("reason=\"timeout\""), "not a timeout: {line}");
    assert!(
        waited >= Duration::from_secs(39) && waited <= Duration::from_secs(47),
        "timeout logged after {waited:?}, expected about 40 s"
    );
    drop(alice);
}

/// The relay must react to a shutdown signal while it is completely idle. On Unix the
/// container sends SIGTERM. (On Windows no equivalent signal can be sent to another
/// console-less process from this harness, so this check is Unix-only.)
#[cfg(unix)]
#[test]
fn sigterm_stops_an_idle_relay_within_two_seconds() {
    let mut log = start_server_logging();
    assert!(
        log.wait_line("relay listening", Duration::from_secs(5))
            .is_some(),
        "relay did not start"
    );
    let status = Command::new("kill")
        .arg("-TERM")
        .arg(log.server.child.id().to_string())
        .status()
        .expect("send SIGTERM");
    assert!(status.success());
    let start = Instant::now();
    let exit = loop {
        if let Some(status) = log.server.child.try_wait().expect("wait for relay") {
            break status;
        }
        assert!(
            start.elapsed() < Duration::from_secs(2),
            "relay did not stop in 2 s"
        );
        std::thread::sleep(Duration::from_millis(10));
    };
    assert!(exit.success(), "exit status {exit:?}");
    let (line, _) = log
        .wait_line("shutting down", Duration::from_secs(1))
        .expect("shutdown line");
    println!("{line}");
}
