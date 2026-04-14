# advanced.py — CS50x 2024 Python Track
# Decorators, generators, context managers, exceptions

import time
from functools import wraps

# --- Decorator ---
def retry(max_attempts=3, delay=1):
    """Retry decorator for unreliable operations."""
    def decorator(func):
        @wraps(func)
        def wrapper(*args, **kwargs):
            for attempt in range(1, max_attempts + 1):
                try:
                    return func(*args, **kwargs)
                except Exception as e:
                    if attempt == max_attempts:
                        raise
                    print(f"  Attempt {attempt} failed: {e}. Retrying...")
                    time.sleep(delay)
        return wrapper
    return decorator

# --- Generator ---
def fibonacci(limit):
    """Generate Fibonacci numbers up to limit."""
    a, b = 0, 1
    while a < limit:
        yield a