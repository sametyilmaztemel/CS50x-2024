# security.py — CS50x 2023 Week 10
# Demonstrates password hashing, comparison, and basic security concepts.

import hashlib

# --- MD5 (DO NOT use for passwords in production) ---
def md5_hash(text):
    return hashlib.md5(text.encode()).hexdigest()

# --- SHA-256 (better, but use bcrypt for passwords) ---
def sha256_hash(text):
    return hashlib.sha256(text.encode()).hexdigest()

# --- Salted hash (basic example) ---
import os
import binascii

def salted_hash(password):
    # Generate random salt
    salt = os.urandom(16)
    # Hash password + salt
    hashed = hashlib.pbkdf2_hmac('sha256', password.encode(), salt, 100000)
    return binascii.hexlify(salt + hashed).decode()

def verify_salted_hash(password, stored_hash):
    decoded = binascii.unhexlify(stored_hash.encode())
    salt = decoded[:16]
    stored_key = decoded[16:]
    new_key = hashlib.pbkdf2_hmac('sha256', password.encode(), salt, 100000)
    return new_key == stored_key

# --- Demo ---
if __name__ == "__main__":
    password = "MySecret123"

    # Simple hashes (vulnerable to rainbow tables)
    print(f"MD5:    {md5_hash(password)}")
    print(f"SHA256: {sha256_hash(password)}")

    # Salted hash (recommended approach)
    stored = salted_hash(password)
    print(f"Salted: {stored[:40]}...")

    # Verify
    print(f"Verify correct: {verify_salted_hash('MySecret123', stored)}")
    print(f"Verify wrong:   {verify_salted_hash('wrongpass', stored)}")

    # SQL Injection example
    print("\n--- SQL Injection Defense ---")
    user_input = "Alice'; DROP TABLE users; --"
    print(f"Input: {user_input}")
    print(f"Safe parameterized: SELECT * FROM users WHERE name = ?")
