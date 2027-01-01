//! Relay state machine. No I/O and no clocks: time comes in as `Instant`, the secret
//! and the source of random numbers are injected, answers leave through `out`.

use std::collections::{HashMap, HashSet, VecDeque};
use std::net::{IpAddr, Ipv4Addr, SocketAddr, SocketAddrV6};
use std::time::{Duration, Instant};

use crate::crypto;
use crate::limit::{ip_key, Bucket, IpLimits, SessionLimit};
use crate::proto::{self, ClientMessage, Player};

pub const SLOT: Duration = Duration::from_secs(30);
pub const TIMEOUT: Duration = Duration::from_secs(40);
/// A freed virtual address is not handed out again for this long.
pub const BLOCK_TIME: Duration = Duration::from_secs(60);
/// A session silent for this long (two missed PINGs) gives its address back to a client of
/// the same name that asks for it.
pub const TAKEOVER_TIME: Duration = Duration::from_secs(20);
/// At most one PATH per second to a session.
pub const PATH_INTERVAL: Duration = Duration::from_secs(1);
/// How long a broadcast or a send to another client keeps the hosting/playing state.
pub const STATE_TIME: Duration = Duration::from_secs(10);
/// Most entries in one PLAYERS message (255 still fits the u8 count).
pub const PLAYER_ENTRIES: usize = 255;

/// Limit of remembered JOIN answers.
const MAX_REMEMBERED: usize = 1024;

/// Relay-wide cap on broadcast datagrams delivered to all targets together: 5000 per
/// second, burst 10000. PROTOCOL.md limits broadcasts per session; this extra constant
/// keeps many sessions from multiplying traffic together. A broadcast that does not
/// fit is dropped as a whole.
pub const BROADCAST_FANOUT_PER_SEC: u64 = 5000;
pub const BROADCAST_FANOUT_BURST: u64 = 10000;

/// Most log events kept between two ticks: a flood of refused JOINs must not fill the memory or
/// the log.
const MAX_EVENTS: usize = 200;

/// Addresses are handed out from 10.77.0.1.
const BASE: u32 = u32::from_be_bytes([10, 77, 0, 0]);
const SUBNET: u32 = 0x0001_0000;

/// Source of random numbers (session secrets, PATH checks).
pub trait Rng {
    fn next_u64(&mut self) -> u64;
}

/// The operating system's random numbers.
pub struct OsRng;

impl Rng for OsRng {
    fn next_u64(&mut self) -> u64 {
        // Without random numbers session ids could be guessed: stop (Docker starts the relay again).
        getrandom::u64().expect("random numbers from the operating system")
    }
}

/// Deterministic generator for tests.
#[cfg(test)]
pub struct TestRng(u64);

#[cfg(test)]
impl TestRng {
    pub fn new(seed: u64) -> Self {
        TestRng(seed ^ 0x9E37_79B9_7F4A_7C15)
    }
}

#[cfg(test)]
impl Rng for TestRng {
    fn next_u64(&mut self) -> u64 {
        // SplitMix64.
        self.0 = self.0.wrapping_add(0x9E37_79B9_7F4A_7C15);
        let mut z = self.0;
        z = (z ^ (z >> 30)).wrapping_mul(0xBF58_476D_1CE4_E5B9);
        z = (z ^ (z >> 27)).wrapping_mul(0x94D0_49BB_1331_11EB);
        z ^ (z >> 31)
    }
}

/// Settings the relay needs to start.
pub struct Setup {
    /// None or empty: no password.
    pub password: Option<Vec<u8>>,
    pub max_clients: usize,
    pub max_per_ip: usize,
    /// Cookie key.
    pub secret: [u8; 32],
}

/// Counters, reported once a minute when they changed.
#[derive(Default, Debug, Clone, Copy, PartialEq, Eq)]
pub struct Stats {
    pub datagrams: u64,
    pub malformed: u64,
    pub rate_limited: u64,
    pub joins: u64,
    pub left: u64,
    pub timed_out: u64,
    pub refusals: u64,
    pub ip_table_refused: u64,
    pub gone: u64,
    pub sends: u64,
    pub delivered: u64,
    pub broadcasts: u64,
    pub dropped: u64,
    pub list_requests: u64,
    pub path_ok: u64,
    pub replayed: u64,
    pub send_dropped: u64,
    pub send_failed: u64,
}

/// What goes into the log. Names are already escaped (`escape_name`).
#[derive(Debug, Clone, PartialEq, Eq)]
pub enum Event {
    /// `vip` is the virtual address, never the client's real address.
    Join {
        name: String,
        vip: Ipv4Addr,
        online: usize,
    },
    Left {
        name: String,
        vip: Ipv4Addr,
        reason: &'static str,
        online: usize,
    },
    /// `ip` is the client's real address, for the debug level only.
    Refused {
        code: u8,
        name: Option<String>,
        ip: Ipv4Addr,
        online: usize,
    },
}

/// A name as text for the log: valid UTF-8 stays as is, control characters become
/// `\u{..}`, invalid bytes become `\xNN`.
pub fn escape_name(name: &[u8]) -> String {
    let mut out = String::with_capacity(name.len());
    for chunk in name.utf8_chunks() {
        for ch in chunk.valid().chars() {
            if ch.is_control() {
                for symbol in ch.escape_unicode() {
                    out.push(symbol);
                }
            } else {
                out.push(ch);
            }
        }
        for byte in chunk.invalid() {
            out.push_str(&format!("\\x{byte:02x}"));
        }
    }
    out
}

/// 1..=32 bytes of UTF-8 without control characters (Unicode `Cc`).
pub fn valid_name(name: &[u8]) -> bool {
    if name.is_empty() || name.len() > proto::MAX_NAME {
        return false;
    }
    match std::str::from_utf8(name) {
        Ok(text) => !text.chars().any(char::is_control),
        Err(_) => false,
    }
}

/// The IPv4 address behind a socket address: IPv4 as is, IPv4-mapped IPv6 unwrapped.
pub fn ipv4(addr: IpAddr) -> Option<Ipv4Addr> {
    match addr {
        IpAddr::V4(v4) => Some(v4),
        IpAddr::V6(v6) => v6.to_ipv4_mapped(),
    }
}

/// IPv4 octets of a canonical socket address (mapped IPv6 is unwrapped first).
fn octets_of(addr: SocketAddr) -> [u8; 4] {
    match addr.ip() {
        IpAddr::V4(v4) => v4.octets(),
        IpAddr::V6(v6) => match ipv4(IpAddr::V6(v6)) {
            Some(v4) => v4.octets(),
            None => {
                let s = v6.segments();
                [(s[6] >> 8) as u8, s[6] as u8, (s[7] >> 8) as u8, s[7] as u8]
            }
        },
    }
}

/// The cookie input: client ip (4 bytes), client port (u16), N, time slot (u64).
pub fn cookie_bytes(addr: SocketAddr, nonce: &[u8; proto::NONCE_LEN], slot: u64) -> Vec<u8> {
    proto::cookie_input(octets_of(addr), addr.port(), nonce, slot)
}

fn cookie_for(
    secret: &[u8; 32],
    addr: SocketAddr,
    nonce: &[u8; proto::NONCE_LEN],
    slot: u64,
) -> [u8; 16] {
    let input = cookie_bytes(addr, nonce, slot);
    let all = crypto::hmac(secret, &[&input]);
    let mut out = [0u8; 16];
    if let (Some(to), Some(from)) = (out.first_chunk_mut::<16>(), all.first_chunk::<16>()) {
        *to = *from;
    }
    out
}

/// Canonical form of a peer address: IPv4-mapped IPv6 becomes IPv4.
fn canonical(addr: SocketAddr) -> SocketAddr {
    match addr {
        SocketAddr::V6(v6) => match v6.ip().to_ipv4_mapped() {
            Some(v4) => SocketAddr::new(IpAddr::V4(v4), v6.port()),
            None => SocketAddr::V6(v6),
        },
        v4 => v4,
    }
}

/// The destination to send on a dual stack socket: IPv4 peers are addressed as
/// IPv4-mapped IPv6, peers that came in as IPv6 stay as they are.
fn mapped(v4: SocketAddr, v6: bool) -> SocketAddr {
    match (v4, v6) {
        (SocketAddr::V4(v4), true) => {
            SocketAddr::V6(SocketAddrV6::new(v4.ip().to_ipv6_mapped(), v4.port(), 0, 0))
        }
        (addr, _) => addr,
    }
}

struct Session {
    name: Vec<u8>,
    ip: Ipv4Addr,
    /// The address the game socket is reached at, in canonical form.
    current: SocketAddr,
    /// An address that proved itself with PATH_OK, kept so it can return without a PATH.
    proven: SocketAddr,
    pending: Option<SocketAddr>,
    path_check: [u8; proto::CHECK_LEN],
    path_sent: Option<Instant>,
    last_seen: Instant,
    limit: SessionLimit,
    listening: bool,
    last_broadcast: Option<Instant>,
    last_play: Option<Instant>,
    /// The private lobby's code; empty = the public lobby. Only sessions with the same code see
    /// and reach each other.
    room: Vec<u8>,
    /// Cookie of the JOIN that made the session; a repeated JOIN must carry it too.
    cookie: [u8; proto::COOKIE_LEN],
    /// The JOIN was answered on an IPv6 socket.
    v6: bool,
}

impl Session {
    /// 0 idle; 1 browsing; 2 hosting; 3 playing. Priority 2, 3, 1.
    fn state(&self, now: Instant) -> u8 {
        let recent =
            |at: Option<Instant>| at.is_some_and(|t| now.saturating_duration_since(t) < STATE_TIME);
        if recent(self.last_broadcast) {
            2
        } else if recent(self.last_play) {
            3
        } else if self.listening {
            1
        } else {
            0
        }
    }
}

/// Virtual address bookkeeping. Addresses are stored as the last two octets.
#[derive(Default)]
struct Addresses {
    used: HashSet<u16>,
    freed: HashMap<u16, Instant>,
}

impl Addresses {
    /// Lowest free address first, from 10.77.0.1. One freed less than BLOCK_TIME ago
    /// is skipped unless nothing else is free.
    fn alloc(&mut self, now: Instant) -> Option<Ipv4Addr> {
        let mut fallback = None;
        for idx in 1..=u16::MAX {
            if self.used.contains(&idx) {
                continue;
            }
            let blocked = self
                .freed
                .get(&idx)
                .is_some_and(|at| now.saturating_duration_since(*at) < BLOCK_TIME);
            if blocked {
                fallback = fallback.or(Some(idx));
                continue;
            }
            return Some(self.take(idx));
        }
        fallback.map(|idx| self.take(idx))
    }

    /// The given address if it belongs to the subnet and nobody uses it. BLOCK_TIME does
    /// not count here: the client that asks for an address is the one that had it.
    fn claim(&mut self, ip: Ipv4Addr) -> Option<Ipv4Addr> {
        let idx = (u32::from(ip) & (SUBNET - 1)) as u16;
        if u32::from(ip) & !(SUBNET - 1) != BASE || idx == 0 || self.used.contains(&idx) {
            return None;
        }
        Some(self.take(idx))
    }

    fn take(&mut self, idx: u16) -> Ipv4Addr {
        self.used.insert(idx);
        self.freed.remove(&idx);
        Ipv4Addr::from(BASE | u32::from(idx))
    }

    fn free(&mut self, ip: Ipv4Addr, now: Instant) {
        let idx = (u32::from(ip) & (SUBNET - 1)) as u16;
        if self.used.remove(&idx) {
            self.freed.insert(idx, now);
        }
    }
}

type JoinKey = (SocketAddr, [u8; proto::NONCE_LEN]);

/// An answered JOIN, kept so a repeated JOIN gets the same answer.
#[derive(Clone, Copy)]
enum Remembered {
    /// Session id and the players-online count of the original WELCOME.
    Welcome(u64, u16),
    Refused(u8),
}

struct RememberedEntry {
    answer: Remembered,
    /// When the answer is forgotten: the session's timeout, or the refusal's time.
    until: Instant,
}

/// Outcome of the checks every session message goes through.
enum Verdict {
    Allowed,
    Unknown,
    TimedOut,
    Limited,
}

/// The relay. All state lives here.
pub struct Relay {
    secret: [u8; 32],
    password: Option<Vec<u8>>,
    max_clients: usize,
    max_per_ip: usize,
    sessions: HashMap<u64, Session>,
    /// Virtual ip -> session.
    by_virtual: HashMap<Ipv4Addr, u64>,
    remembered: HashMap<JoinKey, RememberedEntry>,
    remembered_order: VecDeque<JoinKey>,
    addresses: Addresses,
    /// HELLO and JOIN per source address. Senders are not proven here: with forged addresses the
    /// table can be filled, so a full table does not refuse (see `ip_allowed`).
    ips: IpLimits,
    /// JOINs with a valid cookie, and lobby codes: only addresses that can really receive.
    proven_ips: IpLimits,
    /// Relay-wide broadcast fan-out bucket, started at the first broadcast.
    broadcast_fanout: Option<Bucket>,
    /// The first time seen; cookie slots count from it.
    epoch: Option<Instant>,
    pub stats: Stats,
    pub events: Vec<Event>,
    rng: Box<dyn Rng + Send>,
}

impl Relay {
    /// Every queued key is in the map exactly once: a key left in `remembered_order` after
    /// its entry went is queued again by `remember` and stops the clean-up at the front.
    #[cfg(debug_assertions)]
    fn assert_remembered_order(&self) {
        let unique: HashSet<JoinKey> = self.remembered_order.iter().copied().collect();
        assert_eq!(
            unique.len(),
            self.remembered_order.len(),
            "a key is queued twice"
        );
        assert_eq!(
            unique.len(),
            self.remembered.len(),
            "the queue and the map disagree"
        );
    }

    pub fn new(setup: Setup, rng: Box<dyn Rng + Send>) -> Self {
        Relay {
            secret: setup.secret,
            password: setup.password.filter(|p| !p.is_empty()),
            max_clients: setup.max_clients,
            max_per_ip: setup.max_per_ip.max(1),
            sessions: HashMap::new(),
            by_virtual: HashMap::new(),
            remembered: HashMap::new(),
            remembered_order: VecDeque::new(),
            addresses: Addresses::default(),
            ips: IpLimits::default(),
            proven_ips: IpLimits::default(),
            broadcast_fanout: None,
            epoch: None,
            stats: Stats::default(),
            events: Vec::new(),
            rng,
        }
    }

    pub fn session_count(&self) -> usize {
        self.sessions.len()
    }

    pub fn password_required(&self) -> bool {
        self.password.is_some()
    }

    #[cfg(test)]
    pub fn ip_table_len(&self) -> usize {
        self.ips.len()
    }

    /// (map entries, queued keys) of the remembered JOIN answers, for tests.
    #[cfg(test)]
    pub fn remembered_sizes(&self) -> (usize, usize) {
        (self.remembered.len(), self.remembered_order.len())
    }

    /// Most remembered JOIN answers kept.
    #[cfg(test)]
    pub fn remembered_cap(&self) -> usize {
        MAX_REMEMBERED
    }

    /// Takes the log events since the last call.
    pub fn take_events(&mut self) -> Vec<Event> {
        std::mem::take(&mut self.events)
    }

    /// Handles one datagram from `from`. Answers are pushed to `out`. Destinations are
    /// canonical; the caller maps them onto the socket it listens on.
    pub fn handle(
        &mut self,
        now: Instant,
        from: SocketAddr,
        data: &[u8],
        out: &mut Vec<(SocketAddr, Vec<u8>)>,
    ) {
        self.stats.datagrams += 1;
        #[cfg(debug_assertions)]
        self.assert_remembered_order();
        let from = canonical(from);
        let Some(msg) = proto::parse(data) else {
            self.stats.malformed += 1;
            return;
        };
        match msg {
            ClientMessage::Hello { nonce } => self.hello(now, from, &nonce, out),
            ClientMessage::Join {
                nonce,
                cookie,
                auth,
                name,
                wanted,
            } => self.join(now, from, &nonce, &cookie, &auth, name, wanted, out),
            ClientMessage::Ping {
                session,
                seq,
                flags,
            } => self.ping(now, from, session, seq, flags, out),
            ClientMessage::Send {
                session,
                source_port,
                dest_ip,
                dest_port,
                payload,
            } => self.send(
                now,
                from,
                session,
                source_port,
                dest_ip,
                dest_port,
                &payload,
                out,
            ),
            ClientMessage::List {
                session,
                request,
                offset,
            } => self.list(now, from, session, request, offset, out),
            ClientMessage::PathOk { session, check } => {
                self.path_ok(now, from, session, &check, out)
            }
            ClientMessage::Leave { session } => self.leave(now, from, session, out),
            ClientMessage::Room { session, code } => self.room(now, from, session, code, out),
        }
    }

    fn hello(
        &mut self,
        now: Instant,
        from: SocketAddr,
        nonce: &[u8; proto::NONCE_LEN],
        out: &mut Vec<(SocketAddr, Vec<u8>)>,
    ) {
        if !self.ip_allowed(now, from) {
            return;
        }
        let slot = self.slot_at(now);
        let cookie = cookie_for(&self.secret, from, nonce, slot);
        let flags = if self.password.is_some() {
            proto::COOKIE_FLAG_PASSWORD
        } else {
            0
        };
        out.push((from, proto::challenge(nonce, &cookie, flags)));
    }

    /// Cookie time slot: 30 s steps counted from the first packet the relay saw.
    fn slot_at(&mut self, now: Instant) -> u64 {
        let epoch = *self.epoch.get_or_insert(now);
        (now.saturating_duration_since(epoch).as_millis() / SLOT.as_millis()) as u64
    }

    /// HELLO and JOIN share one bucket per source IP, or per IPv6 /64 prefix. When forged
    /// addresses have filled the table, unknown ones pass: refusing them would lock out every new
    /// player. The answers are no longer than the questions, and a JOIN is checked again in
    /// `proven_allowed` once its cookie shows that the address is real.
    fn ip_allowed(&mut self, now: Instant, from: SocketAddr) -> bool {
        let key = ip_key(from.ip());
        if self.ips.is_full_for(key) {
            self.stats.ip_table_refused += 1;
            return true;
        }
        if self.ips.take(key, now) {
            return true;
        }
        self.stats.rate_limited += 1;
        false
    }

    /// The same limit for addresses that have proven they can receive.
    fn proven_allowed(&mut self, now: Instant, from: SocketAddr) -> bool {
        if self.proven_ips.take(ip_key(from.ip()), now) {
            return true;
        }
        self.stats.rate_limited += 1;
        false
    }

    #[allow(clippy::too_many_arguments)]
    fn join(
        &mut self,
        now: Instant,
        from: SocketAddr,
        nonce: &[u8; proto::NONCE_LEN],
        cookie: &[u8; proto::COOKIE_LEN],
        auth: &[u8; proto::AUTH_LEN],
        name: Vec<u8>,
        wanted: Option<[u8; 4]>,
        out: &mut Vec<(SocketAddr, Vec<u8>)>,
    ) {
        let key = (from, *nonce);
        // Every JOIN counts against the per-IP bucket, a repeated one too.
        if !self.ip_allowed(now, from) {
            return;
        }
        let remembered = self.remembered.get(&key).map(|entry| entry.answer);
        if let Some(answer) = remembered {
            match answer {
                Remembered::Welcome(session, online) => {
                    // Only an answer to the very same JOIN is repeated, with the same
                    // bytes: the count of players online is the one it had originally.
                    let same_join = self
                        .sessions
                        .get(&session)
                        .is_some_and(|s| s.name == name && crypto::same(&s.cookie, cookie));
                    if same_join {
                        if let Some(s) = self.sessions.get(&session) {
                            self.stats.replayed += 1;
                            out.push((
                                from,
                                proto::welcome(nonce, session, s.ip.octets(), usize::from(online)),
                            ));
                        }
                        return;
                    }
                }
                // An expired cookie is not repeated: the client starts again with HELLO.
                Remembered::Refused(code) if code != proto::COOKIE_EXPIRED => {
                    self.stats.replayed += 1;
                    self.refusal(from, code, Some(&name));
                    out.push((from, proto::refused(nonce, code)));
                    return;
                }
                // Not remembered (see `refuse`): the client may start again with HELLO.
                Remembered::Refused(_) => {}
            }
        }

        let slot = self.slot_at(now);
        let fresh = cookie_for(&self.secret, from, nonce, slot);
        let previous = cookie_for(&self.secret, from, nonce, slot.wrapping_sub(1));
        if !crypto::same(&fresh, cookie) && !crypto::same(&previous, cookie) {
            // An old, foreign or made-up cookie: the client must start again with HELLO.
            self.refuse(now, from, key, nonce, proto::COOKIE_EXPIRED, None, out);
            return;
        }
        // Before the password: guessing it is limited per address, whatever the first table holds.
        if !self.proven_allowed(now, from) {
            return;
        }
        if !crypto::auth_ok(self.password.as_deref(), cookie, nonce, &name, auth) {
            self.refuse(
                now,
                from,
                key,
                nonce,
                proto::WRONG_PASSWORD,
                Some(&name),
                out,
            );
            return;
        }
        if !valid_name(&name) {
            self.refuse(now, from, key, nonce, proto::BAD_NAME, Some(&name), out);
            return;
        }
        if self.session_count() >= self.max_clients {
            self.refuse(now, from, key, nonce, proto::RELAY_FULL, Some(&name), out);
            return;
        }
        // Per source IP, or per IPv6 /64 prefix: sessions whose proven address has the
        // same limit key as the joining one (IPv4-mapped IPv6 counts as IPv4).
        let source_key = ip_key(from.ip());
        let used_by_ip = self
            .sessions
            .values()
            .filter(|s| ip_key(s.current.ip()) == source_key)
            .count();
        if used_by_ip >= self.max_per_ip {
            self.refuse(now, from, key, nonce, proto::TOO_MANY, Some(&name), out);
            return;
        }
        // Back after a relay restart or a long silence: a running game keeps working only if
        // the client gets its old address again. Its own silent session makes way for it.
        let wanted = wanted.map(Ipv4Addr::from);
        if let Some(old) = wanted.and_then(|ip| self.by_virtual.get(&ip).copied()) {
            let silent = self.sessions.get(&old).is_some_and(|s| {
                // From the same place only: names and addresses are in the player list, so they
                // prove nothing.
                s.name == name
                    && ip_key(s.current.ip()) == source_key
                    && now.saturating_duration_since(s.last_seen) >= TAKEOVER_TIME
            });
            if silent {
                self.expire(now, old);
            }
        }
        let claimed = wanted.and_then(|ip| self.addresses.claim(ip));
        let Some(vip) = claimed.or_else(|| self.addresses.alloc(now)) else {
            self.refuse(now, from, key, nonce, proto::RELAY_FULL, Some(&name), out);
            return;
        };
        let mut session = self.rng.next_u64();
        while session == 0 {
            session = self.rng.next_u64();
        }
        let v6 = from.is_ipv6();
        self.sessions.insert(
            session,
            Session {
                name,
                ip: vip,
                current: from,
                proven: from,
                pending: None,
                path_check: [0; proto::CHECK_LEN],
                path_sent: None,
                last_seen: now,
                limit: SessionLimit::new(now),
                listening: false,
                last_broadcast: None,
                last_play: None,
                room: Vec::new(),
                cookie: *cookie,
                v6,
            },
        );
        self.by_virtual.insert(vip, session);
        let online = u16::try_from(self.sessions.len()).unwrap_or(u16::MAX);
        self.remember(
            now,
            key,
            Remembered::Welcome(session, online),
            now + TIMEOUT,
        );
        self.stats.joins += 1;
        let name_text = escape_name(self.sessions.get(&session).map_or(&[][..], |s| &s.name));
        self.events.push(Event::Join {
            name: name_text,
            vip,
            online: self.sessions.len(),
        });
        out.push((
            from,
            proto::welcome(nonce, session, vip.octets(), self.sessions.len()),
        ));
    }

    fn refusal(&mut self, from: SocketAddr, code: u8, name: Option<&[u8]>) {
        self.stats.refusals += 1;
        // An expired cookie can come from a forged address, as often as somebody likes: counted only.
        if code == proto::COOKIE_EXPIRED || self.events.len() >= MAX_EVENTS {
            return;
        }
        let ip = ipv4(from.ip()).unwrap_or(Ipv4Addr::UNSPECIFIED);
        self.events.push(Event::Refused {
            code,
            name: name.map(escape_name),
            ip,
            online: self.sessions.len(),
        });
    }

    #[allow(clippy::too_many_arguments)]
    fn refuse(
        &mut self,
        now: Instant,
        from: SocketAddr,
        key: JoinKey,
        nonce: &[u8; proto::NONCE_LEN],
        code: u8,
        name: Option<&[u8]>,
        out: &mut Vec<(SocketAddr, Vec<u8>)>,
    ) {
        self.refusal(from, code, name);
        // A wrong password is not remembered (the client may try another one at once);
        // an expired cookie is not either, or it could never start again with the same N.
        if code != proto::WRONG_PASSWORD && code != proto::COOKIE_EXPIRED {
            self.remember(now, key, Remembered::Refused(code), now + TIMEOUT);
        }
        out.push((from, proto::refused(nonce, code)));
    }

    /// Stores an answer, replacing an older one for the same JOIN.
    fn remember(&mut self, now: Instant, key: JoinKey, answer: Remembered, until: Instant) {
        let known = self.remembered.contains_key(&key);
        self.remembered
            .insert(key, RememberedEntry { answer, until });
        if !known {
            // Never more keys than the map can hold, whatever the order queue holds.
            while self.remembered_order.len() >= MAX_REMEMBERED {
                let Some(old) = self.remembered_order.pop_front() else {
                    break;
                };
                self.remembered.remove(&old);
            }
            self.remembered_order.push_back(key);
        }
        self.trim_remembered(now);
    }

    /// Forgets expired answers, then the oldest ones over the limit.
    fn trim_remembered(&mut self, now: Instant) {
        while let Some(key) = self.remembered_order.front().copied() {
            let Some(entry) = self.remembered.get(&key) else {
                self.remembered_order.pop_front();
                continue;
            };
            if entry.until > now && self.remembered.len() <= MAX_REMEMBERED {
                break;
            }
            self.remembered_order.pop_front();
            self.remembered.remove(&key);
        }
    }

    /// Checks a message with a session id: the session must be alive (less than TIMEOUT
    /// since its last valid message), and the sender's buckets must allow the message.
    fn admit(
        &mut self,
        now: Instant,
        from: SocketAddr,
        session: u64,
        size: usize,
        out: &mut Vec<(SocketAddr, Vec<u8>)>,
    ) -> bool {
        let cost = u64::try_from(size).unwrap_or(u64::MAX);
        let verdict = match self.sessions.get_mut(&session) {
            None => Verdict::Unknown,
            Some(s) if now.saturating_duration_since(s.last_seen) >= TIMEOUT => Verdict::TimedOut,
            Some(s) => {
                if s.limit.take_message(now, cost) {
                    s.last_seen = now;
                    Verdict::Allowed
                } else {
                    Verdict::Limited
                }
            }
        };
        match verdict {
            Verdict::Allowed => true,
            Verdict::Unknown => {
                self.stats.gone += 1;
                out.push((from, proto::gone(session)));
                false
            }
            Verdict::TimedOut => {
                self.expire(now, session);
                self.stats.gone += 1;
                out.push((from, proto::gone(session)));
                false
            }
            Verdict::Limited => {
                // Over a rate limit: dropped without an answer.
                self.stats.rate_limited += 1;
                false
            }
        }
    }

    fn ping(
        &mut self,
        now: Instant,
        from: SocketAddr,
        session: u64,
        seq: u32,
        flags: u8,
        out: &mut Vec<(SocketAddr, Vec<u8>)>,
    ) {
        if !self.admit(now, from, session, 18, out) {
            return;
        }
        let check = self.new_check();
        if let Some(s) = self.sessions.get_mut(&session) {
            s.listening = flags & proto::FLAG_LISTENING != 0;
        }
        self.arrived(session, from, now, check, out);
        if let Some(s) = self.sessions.get_mut(&session) {
            let dest = mapped(s.current, s.v6);
            out.push((dest, proto::pong(session, seq, self.sessions.len())));
        }
    }

    fn new_check(&mut self) -> [u8; proto::CHECK_LEN] {
        let mut check = [0u8; proto::CHECK_LEN];
        let bytes = self.rng.next_u64().to_be_bytes();
        for (to, from) in check.iter_mut().zip(bytes.iter()) {
            *to = *from;
        }
        check
    }

    /// Notes a valid message from `from`. From a new address it queues a PATH in front
    /// of that address's own answer. Nothing goes to an unproven address except
    /// answers to its messages and the PATH.
    fn arrived(
        &mut self,
        session: u64,
        from: SocketAddr,
        now: Instant,
        check: [u8; proto::CHECK_LEN],
        out: &mut Vec<(SocketAddr, Vec<u8>)>,
    ) {
        let Some(s) = self.sessions.get_mut(&session) else {
            return;
        };
        if s.current == from {
            return;
        }
        let allowed = s
            .path_sent
            .is_none_or(|t| now.saturating_duration_since(t) >= PATH_INTERVAL);
        if s.pending == Some(from) {
            // A PATH is already on its way to this address: repeat it with the same
            // check, at most once a second, until PATH_OK arrives.
            if allowed {
                s.path_sent = Some(now);
                out.push((from, proto::path(session, &s.path_check)));
            }
            return;
        }
        // Start a new challenge only when the PATH can really be sent now. Within the
        // second after a PATH, a message from yet another address changes nothing: the
        // pending address and its check stay valid.
        if s.proven != from && allowed {
            s.pending = Some(from);
            s.path_check = check;
            s.path_sent = Some(now);
            out.push((from, proto::path(session, &s.path_check)));
        }
    }

    #[allow(clippy::too_many_arguments)]
    fn send(
        &mut self,
        now: Instant,
        from: SocketAddr,
        session: u64,
        source_port: u16,
        dest_ip: [u8; 4],
        dest_port: u16,
        payload: &[u8],
        out: &mut Vec<(SocketAddr, Vec<u8>)>,
    ) {
        if payload.is_empty() || !self.admit(now, from, session, 21 + payload.len(), out) {
            return;
        }
        let check = self.new_check();
        let Some(s) = self.sessions.get(&session) else {
            return;
        };
        let source_ip = s.ip.octets();
        let room = s.room.clone();
        if dest_ip == proto::BAD_BROADCAST_IP {
            let allowed = self
                .sessions
                .get_mut(&session)
                .is_some_and(|s| s.limit.broadcasts.take(now, 1));
            if !allowed {
                self.stats.dropped += 1;
                return;
            }
            let targets: Vec<u64> = self
                .sessions
                .iter()
                .filter(|(id, t)| **id != session && t.listening && t.room == room)
                .map(|(id, _)| *id)
                .collect();
            // The relay-wide cap: one token per delivered broadcast datagram. If the
            // whole fan-out does not fit, nothing is delivered (no partial broadcast).
            let fanout = u64::try_from(targets.len()).unwrap_or(u64::MAX);
            let fanout_fits = self
                .broadcast_fanout
                .get_or_insert_with(|| {
                    Bucket::new(BROADCAST_FANOUT_BURST, BROADCAST_FANOUT_PER_SEC, now)
                })
                .take(now, fanout);
            if !fanout_fits {
                self.stats.dropped += 1;
                return;
            }
            self.arrived(session, from, now, check, out);
            if let Some(s) = self.sessions.get_mut(&session) {
                s.last_broadcast = Some(now);
            }
            self.stats.sends += 1;
            self.stats.broadcasts += 1;
            for target in targets {
                if let Some(t) = self.sessions.get(&target) {
                    let dest = mapped(t.current, t.v6);
                    out.push((
                        dest,
                        proto::deliver(target, source_ip, source_port, dest_port, payload),
                    ));
                    self.stats.delivered += 1;
                }
            }
            return;
        }
        let dest_virtual = Ipv4Addr::from(dest_ip);
        let target = self
            .by_virtual
            .get(&dest_virtual)
            .copied()
            .filter(|id| self.sessions.get(id).is_some_and(|t| t.room == room));
        let Some(target) = target else {
            self.stats.dropped += 1;
            return;
        };
        self.arrived(session, from, now, check, out);
        if target != session {
            if let Some(s) = self.sessions.get_mut(&session) {
                s.last_play = Some(now);
            }
        }
        if let Some(t) = self.sessions.get(&target) {
            let dest = mapped(t.current, t.v6);
            out.push((
                dest,
                proto::deliver(target, source_ip, source_port, dest_port, payload),
            ));
            self.stats.sends += 1;
            self.stats.delivered += 1;
        }
    }

    fn list(
        &mut self,
        now: Instant,
        from: SocketAddr,
        session: u64,
        request: u16,
        offset: u16,
        out: &mut Vec<(SocketAddr, Vec<u8>)>,
    ) {
        if !self.admit(now, from, session, 17, out) {
            return;
        }
        self.stats.list_requests += 1;
        let allowed = self
            .sessions
            .get_mut(&session)
            .is_some_and(|s| s.limit.list.take(now, 1));
        if !allowed {
            self.stats.dropped += 1;
            return;
        }
        let check = self.new_check();
        self.arrived(session, from, now, check, out);
        let Some(room) = self.sessions.get(&session).map(|s| s.room.clone()) else {
            return;
        };
        let mut order: Vec<(Ipv4Addr, u64)> = self
            .sessions
            .iter()
            .filter(|(_, s)| s.room == room)
            .map(|(id, s)| (s.ip, *id))
            .collect();
        order.sort_unstable();
        let total = order.len();
        let mut chosen = Vec::new();
        let mut bytes = 0usize;
        for (vip, id) in order.iter().skip(usize::from(offset)) {
            if chosen.len() >= PLAYER_ENTRIES {
                break;
            }
            let Some(s) = self.sessions.get(id) else {
                continue;
            };
            let len = s.name.len().min(proto::MAX_NAME);
            let entry_len = 7 + len;
            if proto::HEADER_LEN + 15 + bytes + entry_len > proto::MAX_MSG {
                break;
            }
            bytes += entry_len;
            chosen.push((*vip, s.state(now), *id, len));
        }
        let Some(s) = self.sessions.get(&session) else {
            return;
        };
        let dest = mapped(s.current, s.v6);
        let count = u8::try_from(chosen.len()).unwrap_or(u8::MAX);
        let mut msg = proto::players_header(session, request, total, offset, count);
        for (vip, state, id, len) in chosen {
            let Some(t) = self.sessions.get(&id) else {
                continue;
            };
            let name = t.name.get(..len).unwrap_or(&t.name);
            proto::player_entry(
                &mut msg,
                &Player {
                    ip: vip.octets(),
                    state,
                    name,
                },
            );
        }
        out.push((dest, msg));
    }

    /// Moves the session into the lobby with this code (empty: the public one).
    fn room(
        &mut self,
        now: Instant,
        from: SocketAddr,
        session: u64,
        code: Vec<u8>,
        out: &mut Vec<(SocketAddr, Vec<u8>)>,
    ) {
        if !self.admit(now, from, session, 13 + code.len(), out) {
            return;
        }
        let known = self.sessions.get(&session).is_some_and(|s| s.room == code);
        // Per address, so that codes cannot be found by trying. Repeating the current one is free.
        if !known && !self.proven_allowed(now, from) {
            return;
        }
        let check = self.new_check();
        self.arrived(session, from, now, check, out);
        if let Some(s) = self.sessions.get_mut(&session) {
            out.push((mapped(s.current, s.v6), proto::room_ok(session, &code)));
            if !known {
                s.room = code;
                s.last_broadcast = None;
                s.last_play = None;
            }
        }
    }

    fn path_ok(
        &mut self,
        now: Instant,
        from: SocketAddr,
        session: u64,
        check: &[u8; proto::CHECK_LEN],
        out: &mut Vec<(SocketAddr, Vec<u8>)>,
    ) {
        if !self.admit(now, from, session, 21, out) {
            return;
        }
        let Some(s) = self.sessions.get_mut(&session) else {
            return;
        };
        if s.pending != Some(from) || !crypto::same(&s.path_check, check) {
            // A wrong or late check is ignored; the old address stays in use.
            return;
        }
        s.current = from;
        s.proven = from;
        s.pending = None;
        self.stats.path_ok += 1;
    }

    fn leave(
        &mut self,
        now: Instant,
        from: SocketAddr,
        session: u64,
        out: &mut Vec<(SocketAddr, Vec<u8>)>,
    ) {
        if self.admit(now, from, session, 13, out) {
            self.expire(now, session);
        }
    }

    /// Removes a session after LEAVE or TIMEOUT: frees its virtual address (blocked for
    /// BLOCK_TIME), its per-IP slot and its remembered JOIN. PATH state does not carry
    /// over to a new session.
    fn expire(&mut self, now: Instant, session: u64) {
        let Some(removed) = self.sessions.remove(&session) else {
            return;
        };
        let (reason, timed_out) = if now.saturating_duration_since(removed.last_seen) >= TIMEOUT {
            ("timeout", true)
        } else {
            ("leave", false)
        };
        if timed_out {
            self.stats.timed_out += 1;
        } else {
            self.stats.left += 1;
        }
        self.events.push(Event::Left {
            name: escape_name(&removed.name),
            vip: removed.ip,
            reason,
            online: self.sessions.len(),
        });
        self.by_virtual.remove(&removed.ip);
        self.addresses.free(removed.ip, now);
        self.remembered.retain(
            |_, entry| !matches!(entry.answer, Remembered::Welcome(id, _) if id == session),
        );
        // The keys of the removed entries go with them, or the same JOIN queues its key
        // again and again and the queue, and with it the memory, never stops growing.
        self.remembered_order
            .retain(|key| self.remembered.contains_key(key));
    }

    /// Timers: the IP table, remembered JOINs, timeouts. Call once a second.
    pub fn tick(&mut self, now: Instant) {
        #[cfg(debug_assertions)]
        self.assert_remembered_order();
        self.ips.purge(now);
        self.proven_ips.purge(now);
        self.trim_remembered(now);
        let mut idle: Vec<u64> = self
            .sessions
            .iter()
            .filter(|(_, s)| now.saturating_duration_since(s.last_seen) >= TIMEOUT)
            .map(|(id, _)| *id)
            .collect();
        idle.sort_unstable();
        for id in idle {
            self.expire(now, id);
        }
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    /// 10.77.0.0 is never a virtual address, even when it is the only one not in use.
    #[test]
    fn virtual_address_zero_is_never_handed_out() {
        let now = Instant::now();
        let mut addresses = Addresses::default();
        for idx in 1..=u16::MAX {
            addresses.used.insert(idx);
        }
        assert_eq!(
            addresses.alloc(now),
            None,
            "only 10.77.0.0 is left and it is no candidate"
        );
        addresses.used.remove(&42);
        assert_eq!(
            addresses.alloc(now),
            Some(Ipv4Addr::from(BASE | 42)),
            "the lowest free real address is handed out, .0 is skipped"
        );
        assert_eq!(addresses.alloc(now), None);
        addresses.used.remove(&1);
        assert_eq!(addresses.alloc(now), Some(Ipv4Addr::from(BASE | 1)));
        // The first client of an empty relay gets 10.77.0.1.
        assert_eq!(
            Addresses::default().alloc(now),
            Some(Ipv4Addr::new(10, 77, 0, 1))
        );
    }
}
