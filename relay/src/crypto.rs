//! The two HMAC values of the protocol, and password files.

use std::ops::Range;

use hmac::{Hmac, KeyInit, Mac};
use sha2::{Digest, Sha256};
use subtle::ConstantTimeEq;

use crate::proto;

type HmacSha256 = Hmac<Sha256>;

/// HMAC-SHA256 under `key` over all the parts in order. HMAC accepts keys of every
/// length, so a key failure cannot happen; the result is then all zeros, which
/// matches no real tag.
pub fn hmac(key: &[u8], parts: &[&[u8]]) -> [u8; 32] {
    let mut out = [0u8; 32];
    if let Ok(mut mac) = HmacSha256::new_from_slice(key) {
        for part in parts {
            mac.update(part);
        }
        let result = mac.finalize().into_bytes();
        for (to, byte) in out.iter_mut().zip(result.as_slice()) {
            *to = *byte;
        }
    }
    out
}

/// Key for the join auth value. HMAC accepts any key length; the SHA-256 block size
/// is the point where typical implementations hash the password first, so a password
/// longer than 64 bytes is replaced by its SHA-256 to be safe on the client side too.
pub fn password_key(password: &[u8]) -> Vec<u8> {
    const BLOCK: usize = 64;
    if password.len() <= BLOCK {
        return password.to_vec();
    }
    Sha256::digest(password).to_vec()
}

/// HMAC-SHA256(key, "RRL1-join" + cookie + N + name).
pub fn join_auth(key: &[u8], cookie: &[u8], nonce: &[u8], name: &[u8]) -> [u8; 32] {
    hmac(key, &[proto::JOIN_PREFIX, cookie, nonce, name])
}

/// Auth value a JOIN from `from` must carry.
pub fn auth_ok(
    password: Option<&[u8]>,
    cookie: &[u8],
    nonce: &[u8],
    name: &[u8],
    auth: &[u8; 32],
) -> bool {
    let expected = match password {
        Some(password) => join_auth(&password_key(password), cookie, nonce, name),
        None => [0u8; 32],
    };
    same(&expected, auth)
}

/// Constant-time comparison of two byte strings.
pub fn same(a: &[u8], b: &[u8]) -> bool {
    a.ct_eq(b).into()
}

/// Contents of a secret file without its line end: the first line, minus "\n" or "\r\n".
/// Leading and trailing spaces are kept.
pub fn first_line(data: &[u8]) -> Range<usize> {
    let (end, had_newline) = match data.iter().position(|&b| b == b'\n') {
        Some(pos) => (pos, true),
        None => (data.len(), false),
    };
    let end = if had_newline && end > 0 && data.get(end - 1) == Some(&b'\r') {
        end - 1
    } else {
        end
    };
    0..end
}

/// 32 random bytes (the cookie key).
pub fn random32() -> [u8; 32] {
    let mut out = [0u8; 32];
    let mut filled = 0;
    while filled + 8 <= out.len() {
        let mut block = [0u8; 8];
        if getrandom::fill(&mut block).is_err() {
            continue;
        }
        if let Some(to) = out.get_mut(filled..filled + 8) {
            to.copy_from_slice(&block);
        }
        filled += 8;
    }
    out
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn first_line_strips_crlf() {
        let cases: [(&[u8], &[u8]); 6] = [
            (b"pw\r\nmore", b"pw"),
            (b"pw\n", b"pw"),
            (b"pw\r", b"pw\r"),
            (b"\n", b""),
            (b"", b""),
            (b" pw \n", b" pw "),
        ];
        for (data, want) in cases {
            assert_eq!(data.get(first_line(data)), Some(want));
        }
    }

    #[test]
    fn long_password_is_hashed_first() {
        let password = vec![b'x'; 100];
        let key = password_key(&password);
        assert_eq!(key.len(), 32);
        assert_eq!(password_key(b"short"), b"short");
        let good = join_auth(&key, &[1; 16], &[2; 16], b"n");
        assert!(auth_ok(Some(&password), &[1; 16], &[2; 16], b"n", &good));
    }

    #[test]
    fn auth_checks_password_exactly() {
        let cookie = [1u8; 16];
        let nonce = [2u8; 16];
        let good = join_auth(&password_key(b"secret"), &cookie, &nonce, b"Alex");
        assert!(auth_ok(Some(b"secret"), &cookie, &nonce, b"Alex", &good));
        assert!(!auth_ok(Some(b"Secret"), &cookie, &nonce, b"Alex", &good));
        assert!(!auth_ok(Some(b"secret"), &cookie, &nonce, b"Alexa", &good));
        assert!(!auth_ok(None, &cookie, &nonce, b"Alex", &good));
        assert!(auth_ok(None, &cookie, &nonce, b"Alex", &[0; 32]));
        assert!(!auth_ok(Some(b""), &cookie, &nonce, b"Alex", &[0; 32]));
        assert!(same(b"abc", b"abc"));
        assert!(!same(b"abc", b"abd"));
    }
}
