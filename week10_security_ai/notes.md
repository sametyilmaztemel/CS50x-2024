# Week 10: Cybersecurity

## Password Security

- **Hashing** — one-way function: password → fixed-length digest
  - MD5 (broken), SHA-256 (better), bcrypt/argon2 (recommended)
- **Rainbow Tables** — precomputed hash→password lookup
- **Salt** — random bytes added per user: `hash(salt + password)`
- **Pepper** — server-side secret added to hash

## Modern Authentication

- **Multi-Factor Authentication (MFA)** — something you know + have + are
- **Passkeys (WebAuthn)** — device-based cryptographic credentials
  - No passwords stored on servers
  - Phishing-resistant (bound to origin)
  - Uses public key cryptography

## Encryption

- **Symmetric** — same key encrypt/decrypt (AES-256)
- **Asymmetric** — public/private key pair (RSA, ECC)
- **HTTPS/TLS** — encrypted channel using certificates
- **End-to-End Encryption** — only sender and receiver can read

## Web Vulnerabilities

| Attack | Vector | Defense |
|--------|--------|---------|
| SQL Injection | Malicious input in queries | Parameterized queries |
| XSS | Injected JavaScript | Escape output, CSP headers |
| CSRF | Forged cross-site requests | CSRF tokens |
| Phishing | Deceptive emails/sites | Passkeys, verify URLs |

## AI Search Algorithms

- **DFS** — stack-based, deep first
- **BFS** — queue-based, shortest path
- **A*** — optimal with heuristic f(n) = g(n) + h(n)
- **Minimax** — game trees, maximizer vs minimizer
- **Alpha-Beta Pruning** — skip suboptimal branches
