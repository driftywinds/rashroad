//! Settings, from environment variables only.

use std::fmt;
use std::net::SocketAddr;
use std::time::Duration;

pub const DEFAULTS: [(&str, &str); 6] = [
    ("RELAY_BIND", "0.0.0.0:7995"),
    ("RELAY_PASSWORD", ""),
    ("RELAY_PASSWORD_FILE", ""),
    ("RELAY_MAX_CLIENTS", "256"),
    ("RELAY_MAX_PER_IP", "16"),
    ("RUST_LOG", "info"),
];

#[derive(Clone)]
pub struct Config {
    pub bind: SocketAddr,
    pub password: Option<Vec<u8>>,
    pub password_source: &'static str,
    pub max_clients: usize,
    pub max_per_ip: usize,
    pub log_filter: String,
}

impl fmt::Debug for Config {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        f.debug_struct("Config")
            .field("bind", &self.bind)
            .field("password", &self.password.as_ref().map(|_| "<hidden>"))
            .field("password_source", &self.password_source)
            .field("max_clients", &self.max_clients)
            .field("max_per_ip", &self.max_per_ip)
            .field("log_filter", &self.log_filter)
            .finish()
    }
}

/// Reads the settings from `env` (name, value pairs). Errors are single-line messages
/// that name the variable but never contain a secret.
pub fn load<F: Fn(&str) -> Option<String>>(env: F) -> Result<Config, String> {
    let get = |name: &str| env(name).filter(|v| !v.is_empty());
    let bind_text = get("RELAY_BIND").unwrap_or_else(|| DEFAULTS[0].1.to_string());
    let bind: SocketAddr = bind_text
        .parse()
        .map_err(|_| format!("RELAY_BIND: not an ip:port address: {bind_text:?}"))?;
    let max_clients = number(&env, "RELAY_MAX_CLIENTS", 256)?;
    let max_per_ip = number(&env, "RELAY_MAX_PER_IP", 16)?;
    let (password, password_source) = match get("RELAY_PASSWORD_FILE") {
        Some(path) => {
            let data = std::fs::read(&path)
                .map_err(|e| format!("RELAY_PASSWORD_FILE: cannot read {path:?}: {e}"))?;
            let line = crate::crypto::first_line(&data);
            let line = data.get(line).unwrap_or(&[]);
            if line.contains(&0) {
                return Err(format!(
                    "RELAY_PASSWORD_FILE: {path:?} has a NUL byte in its first line"
                ));
            }
            let password = if line.is_empty() {
                None
            } else {
                Some(line.to_vec())
            };
            (password, "file")
        }
        None => (get("RELAY_PASSWORD").map(String::into_bytes), "environment"),
    };
    let log_filter = get("RUST_LOG").unwrap_or_else(|| DEFAULTS[5].1.to_string());
    Ok(Config {
        bind,
        password,
        password_source,
        max_clients,
        max_per_ip,
        log_filter,
    })
}

fn number<F: Fn(&str) -> Option<String>>(
    env: &F,
    name: &str,
    default: usize,
) -> Result<usize, String> {
    let Some(text) = env(name).filter(|v| !v.is_empty()) else {
        return Ok(default);
    };
    match text.parse::<usize>() {
        Ok(n) if (1..=100_000).contains(&n) => Ok(n),
        _ => Err(format!(
            "{name}: expected a whole number from 1 to 100000, got {text:?}"
        )),
    }
}

/// Address the healthcheck connects to on the local machine: the bound address, or, when
/// the relay listens on every address of its family, the loopback address of that family.
pub fn healthcheck_addr(bind: SocketAddr) -> SocketAddr {
    let ip = match bind.ip() {
        std::net::IpAddr::V4(v4) if v4.is_unspecified() => {
            std::net::IpAddr::V4(std::net::Ipv4Addr::LOCALHOST)
        }
        std::net::IpAddr::V6(v6) if v6.is_unspecified() => {
            std::net::IpAddr::V6(std::net::Ipv6Addr::LOCALHOST)
        }
        ip => ip,
    };
    SocketAddr::new(ip, bind.port())
}

impl Config {
    pub fn tick_interval() -> Duration {
        Duration::from_secs(1)
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use std::collections::HashMap;

    fn cfg(pairs: &[(&str, &str)]) -> Result<Config, String> {
        let map: HashMap<String, String> = pairs
            .iter()
            .map(|(k, v)| (k.to_string(), v.to_string()))
            .collect();
        load(|k| map.get(k).cloned())
    }

    #[test]
    fn defaults() {
        let c = cfg(&[]).expect("defaults");
        assert_eq!(c.bind, "0.0.0.0:7995".parse().unwrap());
        assert_eq!(c.password, None);
        assert_eq!(c.max_clients, 256);
        assert_eq!(c.max_per_ip, 16);
        assert_eq!(c.log_filter, "info");
        assert_eq!(healthcheck_addr(c.bind).to_string(), "127.0.0.1:7995");
    }

    #[test]
    fn values_are_read() {
        let c = cfg(&[
            ("RELAY_BIND", "[::]:9000"),
            ("RELAY_PASSWORD", "pw"),
            ("RELAY_MAX_CLIENTS", "5"),
            ("RELAY_MAX_PER_IP", "2"),
            ("RUST_LOG", "debug"),
        ])
        .expect("values");
        assert_eq!(c.bind, "[::]:9000".parse().unwrap());
        assert_eq!(c.password.as_deref(), Some(&b"pw"[..]));
        assert_eq!(c.max_clients, 5);
        assert_eq!(c.max_per_ip, 2);
        assert_eq!(c.log_filter, "debug");
        // RELAY_BIND [::]:9000 listens on every IPv6 address: the healthcheck asks the IPv6
        // loopback. (Before: 127.0.0.1:9000, which a socket bound to :: without
        // IPV6_V6ONLY still answers; with IPV6_V6ONLY it would not.)
        assert_eq!(healthcheck_addr(c.bind).to_string(), "[::1]:9000");
        assert!(!format!("{c:?}").contains("pw"));
    }

    #[test]
    fn healthcheck_asks_the_bound_address() {
        // A relay on one specific address is only reachable there: the loopback would fail.
        let bind: SocketAddr = "203.0.113.10:7995".parse().unwrap();
        assert_eq!(healthcheck_addr(bind), bind);
        let bind: SocketAddr = "[2001:db8::10]:7995".parse().unwrap();
        assert_eq!(healthcheck_addr(bind), bind);
        // Listening on every address of a family: loopback of the same family.
        let bind: SocketAddr = "0.0.0.0:7995".parse().unwrap();
        assert_eq!(healthcheck_addr(bind).to_string(), "127.0.0.1:7995");
        let bind: SocketAddr = "[::]:7995".parse().unwrap();
        assert_eq!(healthcheck_addr(bind).to_string(), "[::1]:7995");
    }

    #[test]
    fn bad_values_are_named() {
        for (name, value) in [
            ("RELAY_BIND", "not-an-address"),
            ("RELAY_BIND", "127.0.0.1"),
            ("RELAY_MAX_CLIENTS", "0"),
            ("RELAY_MAX_CLIENTS", "lots"),
            ("RELAY_MAX_PER_IP", "-1"),
            ("RELAY_MAX_PER_IP", "99999999999999999999999"),
        ] {
            let err = cfg(&[(name, value)]).expect_err(name);
            assert!(err.starts_with(name), "{err}");
            assert!(!err.contains('\n'));
        }
    }

    #[test]
    fn password_file_wins_and_is_trimmed() {
        let dir = std::env::temp_dir();
        let path = dir.join(format!("relay-config-test-{}.txt", std::process::id()));
        std::fs::write(&path, " file-pw \r\nsecond line\n").expect("write");
        let p = path.to_string_lossy().to_string();
        let c = cfg(&[
            ("RELAY_PASSWORD", "env-pw"),
            ("RELAY_PASSWORD_FILE", p.as_str()),
        ])
        .expect("file");
        assert_eq!(c.password.as_deref(), Some(&b" file-pw "[..]));
        assert_eq!(c.password_source, "file");
        // Leading or trailing spaces inside the line are kept; only the line end goes.
        std::fs::write(&path, "pw").expect("write");
        let c = cfg(&[
            ("RELAY_PASSWORD", "env-pw"),
            ("RELAY_PASSWORD_FILE", p.as_str()),
        ])
        .expect("file");
        assert_eq!(c.password.as_deref(), Some(&b"pw"[..]));
        let _ = std::fs::remove_file(&path);
    }

    #[test]
    fn missing_password_file_is_an_error() {
        let err =
            cfg(&[("RELAY_PASSWORD_FILE", "no-such-file-anywhere.txt")]).expect_err("missing");
        assert!(err.starts_with("RELAY_PASSWORD_FILE"));
    }
}
