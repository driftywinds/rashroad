//! UDP relay server. The protocol is described in PROTOCOL.md, the settings in README.md.

#![forbid(unsafe_code)]

mod config;
mod crypto;
mod health;
mod limit;
mod proto;
mod state;

use std::io;
use std::net::{IpAddr, SocketAddr, UdpSocket};
use std::process::ExitCode;
use std::time::Instant;

use tokio::net::UdpSocket as TokioUdp;
use tracing::{debug, info, warn};
use tracing_subscriber::EnvFilter;

use crate::config::Config;
use crate::state::{Event, OsRng, Relay, Setup};

/// Receive buffer: larger than any valid message, so oversized datagrams are seen as
/// such and dropped by the parser (it never parses more than MAX_MSG bytes).
const RECV_BUF: usize = 2048;
/// Counters are logged every this many ticks (one tick per second).
const REPORT_TICKS: u64 = 60;

fn main() -> ExitCode {
    let mut args = std::env::args().skip(1);
    match (args.next().as_deref(), args.next()) {
        (None, None) => run(),
        (Some("healthcheck"), None) => health::run(),
        _ => {
            eprintln!("usage: roadrash-relay [healthcheck]");
            ExitCode::from(2)
        }
    }
}

fn run() -> ExitCode {
    let config = match config::load(|name| std::env::var(name).ok()) {
        Ok(config) => config,
        Err(message) => {
            eprintln!("roadrash-relay: {message}");
            return ExitCode::from(2);
        }
    };
    let filter = match EnvFilter::try_new(&config.log_filter) {
        Ok(filter) => filter,
        Err(e) => {
            eprintln!("roadrash-relay: RUST_LOG: {e}");
            return ExitCode::from(2);
        }
    };
    // Colours only on a terminal, not in `docker compose logs` or a file.
    let _ = tracing_subscriber::fmt()
        .with_env_filter(filter)
        .with_ansi(std::io::IsTerminal::is_terminal(&std::io::stdout()))
        .try_init();
    let setup = Setup {
        password: config.password.clone(),
        max_clients: config.max_clients,
        max_per_ip: config.max_per_ip,
        secret: crypto::random32(),
    };
    match serve(config, setup) {
        Ok(()) => ExitCode::SUCCESS,
        Err(e) => {
            eprintln!("roadrash-relay: {e}");
            ExitCode::from(1)
        }
    }
}

fn serve(config: Config, setup: Setup) -> io::Result<()> {
    let std_socket = UdpSocket::bind(config.bind)?;
    // Tokio needs a non-blocking socket. Without this the std socket stays blocking, so
    // recv_from/recv inside the single-threaded runtime blocks the whole task: ticks
    // (timeouts, stats, join/leave events) and the shutdown signal would only run when
    // the next datagram happens to arrive. A silent client therefore kept a slot for
    // minutes and "leave ... timeout" was logged late.
    std_socket.set_nonblocking(true)?;
    let local = std_socket.local_addr()?;
    let relay = Relay::new(setup, Box::new(OsRng));
    info!(
        bind = %local,
        password = relay.password_required(),
        max_clients = config.max_clients,
        max_per_ip = config.max_per_ip,
        "relay listening"
    );
    let runtime = tokio::runtime::Builder::new_current_thread()
        .enable_all()
        .build()?;
    runtime.block_on(async move {
        let socket = TokioUdp::from_std(std_socket)?;
        serve_loop(socket, local, relay).await
    })
}

async fn serve_loop(socket: TokioUdp, local: SocketAddr, mut relay: Relay) -> io::Result<()> {
    let mut buf = [0u8; RECV_BUF];
    let mut out: Vec<(SocketAddr, Vec<u8>)> = Vec::new();
    let mut tick = tokio::time::interval(Config::tick_interval());
    tick.set_missed_tick_behavior(tokio::time::MissedTickBehavior::Delay);
    let shutdown = shutdown_signal();
    tokio::pin!(shutdown);
    let mut ticks: u64 = 0;
    let mut reported = relay.stats;

    loop {
        // With `biased`, the order below is the priority. The tick comes before the
        // receive branch so that a constant stream of datagrams cannot starve timeouts,
        // IP-table purges and the periodic stats line.
        tokio::select! {
            biased;
            _ = &mut shutdown => {
                info!("shutting down");
                break;
            }
            _ = tick.tick() => {
                ticks += 1;
                relay.tick(Instant::now());
                log_events(&mut relay);
                if ticks.is_multiple_of(REPORT_TICKS) && relay.stats != reported {
                    let s = relay.stats;
                    info!(
                        datagrams = s.datagrams,
                        malformed = s.malformed,
                        rate_limited = s.rate_limited,
                        joins = s.joins,
                        left = s.left,
                        timed_out = s.timed_out,
                        refusals = s.refusals,
                        ip_table_refused = s.ip_table_refused,
                        gone = s.gone,
                        sends = s.sends,
                        delivered = s.delivered,
                        broadcasts = s.broadcasts,
                        dropped = s.dropped,
                        list_requests = s.list_requests,
                        path_ok = s.path_ok,
                        replayed = s.replayed,
                        send_dropped = s.send_dropped,
                        send_failed = s.send_failed,
                        online = relay.session_count(),
                        "relay stats"
                    );
                    reported = relay.stats;
                }
            }
            received = socket.recv_from(&mut buf) => {
                out.clear();
                match received {
                    Ok((len, from)) => {
                        relay.handle(Instant::now(), from, buf.get(..len).unwrap_or(&[]), &mut out);
                        send_all(&socket, local, &mut relay, &mut out);
                    }
                    Err(e) if e.kind() == io::ErrorKind::ConnectionReset
                        || e.kind() == io::ErrorKind::ConnectionRefused => {
                        // Windows reports an ICMP port-unreachable of an earlier answer
                        // as WSAECONNRESET on the next receive. Not fatal.
                        debug!(error = %e, "receive reported an error, continuing");
                    }
                    Err(e) => {
                        warn!(error = %e, "receive failed, continuing");
                    }
                }
            }
        }
    }
    Ok(())
}

/// Sends every answer. A full socket buffer or another send error drops the datagram,
/// which is counted.
fn send_all(
    socket: &TokioUdp,
    local: SocketAddr,
    relay: &mut Relay,
    out: &mut Vec<(SocketAddr, Vec<u8>)>,
) {
    for (dest, data) in out.drain(..) {
        let dest = to_wire(dest, local.is_ipv6());
        match socket.try_send_to(&data, dest) {
            Ok(_) => {}
            Err(e) if e.kind() == io::ErrorKind::WouldBlock => relay.stats.send_dropped += 1,
            Err(e) => {
                relay.stats.send_failed += 1;
                debug!(error = %e, "send failed");
            }
        }
    }
}

/// IPv4 destinations go out as IPv4-mapped IPv6 on an IPv6 socket.
fn to_wire(dest: SocketAddr, is_v6: bool) -> SocketAddr {
    match (dest, is_v6) {
        (SocketAddr::V4(v4), true) => {
            SocketAddr::new(IpAddr::V6(v4.ip().to_ipv6_mapped()), v4.port())
        }
        (d, _) => d,
    }
}

fn log_events(relay: &mut Relay) {
    for event in relay.take_events() {
        match event {
            Event::Join { name, vip, online } => {
                info!(name = %name, vip = %vip, online, "join");
            }
            Event::Left {
                name,
                vip,
                reason,
                online,
            } => {
                info!(name = %name, vip = %vip, reason, online, "leave");
            }
            Event::Refused {
                code,
                name,
                ip,
                online,
            } => {
                let name = name.unwrap_or_default();
                info!(name = %name, code, online, "join refused");
                debug!(ip = %ip, code, "refused address");
            }
        }
    }
}
async fn shutdown_signal() {
    let ctrl_c = async {
        if tokio::signal::ctrl_c().await.is_err() {
            std::future::pending::<()>().await;
        }
    };
    #[cfg(unix)]
    let terminate = async {
        match tokio::signal::unix::signal(tokio::signal::unix::SignalKind::terminate()) {
            Ok(mut signal) => {
                signal.recv().await;
            }
            Err(_) => std::future::pending::<()>().await,
        }
    };
    #[cfg(not(unix))]
    let terminate = std::future::pending::<()>();
    tokio::select! {
        _ = ctrl_c => {}
        _ = terminate => {}
    }
}

#[cfg(test)]
mod tests;
