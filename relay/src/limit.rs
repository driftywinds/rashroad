//! Token buckets. No I/O and no clocks: the caller passes the current time.
//!
//! A bucket stores its balance in thousandths of a token, so rates need not be whole
//! numbers per second. A time before the last refill (a test step backwards) adds
//! nothing; a long step fills the bucket to its capacity.

use std::collections::HashMap;
use std::net::{IpAddr, Ipv4Addr};
use std::time::{Duration, Instant};

const MILLI: u64 = 1000;

/// Token bucket with a fixed capacity and a refill rate.
#[derive(Clone, Copy, Debug)]
pub struct Bucket {
    cap: u64,
    /// Thousandths of a token per second.
    rate_milli: u64,
    tokens: u64,
    last: Instant,
}

impl Bucket {
    /// `cap` tokens, fully filled, refilled at `rate_per_sec` tokens per second.
    pub fn new(cap: u64, rate_per_sec: u64, now: Instant) -> Self {
        Bucket {
            cap: cap.saturating_mul(MILLI),
            rate_milli: rate_per_sec.max(1).saturating_mul(MILLI),
            tokens: cap.saturating_mul(MILLI),
            last: now,
        }
    }

    fn refill(&mut self, now: Instant) {
        let elapsed = now.saturating_duration_since(self.last);
        if elapsed.is_zero() {
            return;
        }
        let added = elapsed
            .as_millis()
            .saturating_mul(u128::from(self.rate_milli))
            / MILLI as u128;
        let added = u64::try_from(added).unwrap_or(u64::MAX);
        self.tokens = self.tokens.saturating_add(added).min(self.cap);
        self.last = now;
    }

    /// Takes `cost` tokens if the bucket holds them; otherwise takes nothing.
    pub fn take(&mut self, now: Instant, cost: u64) -> bool {
        self.refill(now);
        let Some(cost) = cost.checked_mul(MILLI) else {
            return false;
        };
        if cost > self.tokens {
            return false;
        }
        self.tokens -= cost;
        true
    }
}

/// The buckets of one client. Bursts and rates are those of PROTOCOL.md.
#[derive(Clone, Copy, Debug)]
pub struct SessionLimit {
    /// Every message: 1000/s, burst 2000.
    pub messages: Bucket,
    /// Every received byte: 256 KiB/s, burst 512 KiB.
    pub bytes: Bucket,
    /// Broadcast SEND: 10/s, burst 20.
    pub broadcasts: Bucket,
    /// LIST: 5/s, burst 20.
    pub list: Bucket,
}

impl SessionLimit {
    pub fn new(now: Instant) -> Self {
        SessionLimit {
            messages: Bucket::new(2000, 1000, now),
            bytes: Bucket::new(512 * 1024, 256 * 1024, now),
            broadcasts: Bucket::new(20, 10, now),
            list: Bucket::new(20, 5, now),
        }
    }

    /// Takes what one message of `size` bytes costs: one message and its bytes.
    /// A message that fails a bucket takes nothing from it.
    pub fn take_message(&mut self, now: Instant, size: u64) -> bool {
        let message = self.messages.take(now, 1);
        let bytes = self.bytes.take(now, size);
        message & bytes
    }
}

/// What the per-IP limits are keyed by: an IPv4 address (IPv4-mapped IPv6 is unwrapped
/// to it) or the /64 prefix of a genuine IPv6 address. One /64 is one subscriber site,
/// so a single client cannot get a fresh bucket for every address it owns.
#[derive(Clone, Copy, Debug, PartialEq, Eq, Hash)]
pub enum IpKey {
    V4(Ipv4Addr),
    V6(u64),
}

/// The limit key of an address. IPv6 is keyed by its first 64 bits.
pub fn ip_key(ip: IpAddr) -> IpKey {
    match ip {
        IpAddr::V4(v4) => IpKey::V4(v4),
        IpAddr::V6(v6) => match v6.to_ipv4_mapped() {
            Some(v4) => IpKey::V4(v4),
            None => {
                let octets = v6.octets();
                let mut prefix = [0u8; 8];
                prefix.copy_from_slice(octets.get(..8).unwrap_or(&[0u8; 8]));
                IpKey::V6(u64::from_be_bytes(prefix))
            }
        },
    }
}

/// HELLO and JOIN share one bucket per source IP or IPv6 /64 prefix.
#[derive(Clone, Copy, Debug)]
pub struct IpEntry {
    pub bucket: Bucket,
    pub last: Instant,
}

/// Per-IP buckets with a hard cap. Full, it refuses new addresses until idle ones are
/// purged by `purge`.
#[derive(Debug)]
pub struct IpLimits {
    entries: HashMap<IpKey, IpEntry>,
    cap: usize,
}

impl Default for IpLimits {
    fn default() -> Self {
        Self::with_capacity(10_000)
    }
}

impl IpLimits {
    pub fn with_capacity(cap: usize) -> Self {
        IpLimits {
            entries: HashMap::new(),
            cap,
        }
    }

    #[cfg(test)]
    pub fn len(&self) -> usize {
        self.entries.len()
    }

    #[cfg(test)]
    pub fn is_empty(&self) -> bool {
        self.entries.is_empty()
    }

    /// One HELLO or JOIN from `key`: 10/s, burst 30. A new key needs a free slot.
    pub fn take(&mut self, key: IpKey, now: Instant) -> bool {
        if let Some(entry) = self.entries.get_mut(&key) {
            entry.last = now;
            return entry.bucket.take(now, 1);
        }
        if self.entries.len() >= self.cap {
            return false;
        }
        let mut bucket = Bucket::new(30, 10, now);
        bucket.take(now, 1);
        self.entries.insert(key, IpEntry { bucket, last: now });
        true
    }

    /// The table has no place for `key`: nothing is known about it.
    pub fn is_full_for(&self, key: IpKey) -> bool {
        self.entries.len() >= self.cap && !self.entries.contains_key(&key)
    }

    /// Drops entries not used for a minute; their buckets are full again by then.
    pub fn purge(&mut self, now: Instant) {
        self.entries
            .retain(|_, entry| now.saturating_duration_since(entry.last) < Duration::from_secs(60));
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn bucket_burst_then_refill() {
        let t = Instant::now();
        let mut b = Bucket::new(3, 2, t);
        assert!(b.take(t, 1));
        assert!(b.take(t, 1));
        assert!(b.take(t, 1));
        assert!(!b.take(t, 1));
        assert!(b.take(t + Duration::from_millis(500), 1));
        assert!(!b.take(t + Duration::from_millis(500), 1));
        assert!(b.take(t + Duration::from_secs(2), 3));
        assert!(!b.take(t + Duration::from_secs(2), 1));
        assert!(!b.take(t + Duration::from_millis(2100), 1));
        assert!(b.take(t + Duration::from_millis(2500), 1));
    }

    #[test]
    fn bucket_refills_to_cap_and_cost_above_cap_fails() {
        let t = Instant::now();
        let mut b = Bucket::new(10, 5, t);
        assert!(b.take(t, 10));
        assert!(!b.take(t, 1));
        let t2 = t + Duration::from_secs(100);
        assert!(b.take(t2, 10));
        assert!(!b.take(t2, 11), "more than the capacity");
        // A failed take does not consume what it found.
        assert!(b.take(t2 + Duration::from_millis(1200), 5));
        assert!(!b.take(t2 + Duration::from_millis(1200), 6));
        assert!(b.take(t2 + Duration::from_millis(1400), 2));
        assert!(b.take(t2 + Duration::from_secs(1000), 10));
        assert!(!b.take(t2 + Duration::from_secs(1000), 1));
    }

    #[test]
    fn fractional_rate() {
        let t = Instant::now();
        // 10 per second, one token at a time: one token every 100 ms.
        let mut b = Bucket::new(20, 10, t);
        for _ in 0..20 {
            assert!(b.take(t, 1));
        }
        assert!(!b.take(t, 1));
        for i in 1..=100 {
            let at = t + Duration::from_millis(10 * i);
            assert_eq!(b.take(at, 1), i % 10 == 0, "at {}ms", 10 * i);
        }
    }

    #[test]
    fn ip_table_is_bounded_and_purged() {
        let t = Instant::now();
        let mut table = IpLimits::with_capacity(2);
        let a = IpKey::V4(Ipv4Addr::new(192, 0, 2, 1));
        let b = IpKey::V4(Ipv4Addr::new(192, 0, 2, 2));
        let c = IpKey::V4(Ipv4Addr::new(192, 0, 2, 3));
        assert!(table.take(a, t));
        assert!(table.take(b, t));
        assert!(!table.take(c, t), "hard cap: new addresses are refused");
        assert!(table.take(a, t), "an existing address keeps its bucket");
        table.purge(t + Duration::from_secs(61));
        assert!(table.is_empty(), "entries idle for a minute are dropped");
        assert!(table.take(c, t + Duration::from_secs(61)));
    }

    #[test]
    fn ip_bucket_limits_hello_and_join() {
        let t = Instant::now();
        let ip = IpKey::V4(Ipv4Addr::new(192, 0, 2, 4));
        let mut table = IpLimits::with_capacity(1);
        for _ in 0..30 {
            assert!(table.take(ip, t));
        }
        assert!(!table.take(ip, t));
        for _ in 0..10 {
            assert!(
                table.take(ip, t + Duration::from_secs(1)),
                "10/s after the burst"
            );
        }
        assert!(!table.take(ip, t + Duration::from_secs(1)));
    }

    #[test]
    fn ip_key_is_v4_or_v6_prefix() {
        let parse = |s: &str| ip_key(s.parse::<IpAddr>().expect("ip"));
        assert_eq!(parse("192.0.2.9"), IpKey::V4(Ipv4Addr::new(192, 0, 2, 9)));
        assert_eq!(parse("::ffff:192.0.2.9"), parse("192.0.2.9"));
        assert_eq!(
            parse("2001:db8:1:2::1"),
            parse("2001:db8:1:2:ffff:ffff:ffff:ffff")
        );
        assert_ne!(parse("2001:db8:1:2::1"), parse("2001:db8:1:3::1"));
    }

    #[test]
    fn one_ipv6_prefix_shares_a_bucket() {
        let t = Instant::now();
        let mut table = IpLimits::with_capacity(10);
        let first = ip_key("2001:db8:1:2::1".parse().expect("ip"));
        let second = ip_key("2001:db8:1:2::beef".parse().expect("ip"));
        let other = ip_key("2001:db8:1:3::1".parse().expect("ip"));
        assert_eq!(first, second);
        for _ in 0..30 {
            assert!(table.take(first, t));
        }
        assert!(!table.take(second, t), "same /64, same bucket");
        assert!(table.take(other, t), "another /64 has its own bucket");
        assert_eq!(table.len(), 2, "one entry per prefix");
    }

    #[test]
    fn session_limits() {
        let t = Instant::now();
        let mut s = SessionLimit::new(t);
        for _ in 0..2000 {
            assert!(s.take_message(t, 0));
        }
        assert!(!s.take_message(t, 0), "message burst 2000");
        // 1000 messages per second come back.
        let at = t + Duration::from_secs(1);
        for _ in 0..1000 {
            assert!(s.take_message(at, 0));
        }
        assert!(!s.take_message(at, 0));

        let mut s = SessionLimit::new(t);
        let mut bytes = 0u64;
        while s.take_message(t, 1000) {
            bytes += 1000;
        }
        assert_eq!(
            bytes,
            512 * 1024 / 1000 * 1000,
            "burst is 512 KiB, in whole messages"
        );
        // 256 KiB per second come back (plus the 288 bytes left over from the burst).
        assert!(s.take_message(t + Duration::from_secs(1), 256 * 1024));
        assert!(!s.take_message(t + Duration::from_secs(1), 1000));
        assert!(s.take_message(t + Duration::from_secs(1), 288));
    }

    #[test]
    fn broadcast_and_list_limits() {
        let t = Instant::now();
        let mut s = SessionLimit::new(t);
        for _ in 0..20 {
            assert!(s.broadcasts.take(t, 1));
        }
        assert!(!s.broadcasts.take(t, 1), "broadcast burst 20");
        assert!(s.broadcasts.take(t + Duration::from_millis(100), 1));
        for _ in 0..20 {
            assert!(s.list.take(t, 1));
        }
        assert!(!s.list.take(t, 1), "LIST burst 20");
        assert!(s.list.take(t + Duration::from_millis(200), 1), "5/s");
        assert!(!s.list.take(t + Duration::from_millis(200), 1));
    }
}
