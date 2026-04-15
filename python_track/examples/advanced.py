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
        a, b = b, a + b

# --- Custom Exception ---
class ValidationError(Exception):
    def __init__(self, field, message):
        self.field = field
        self.message = message
        super().__init__(f"{field}: {message}")

def validate_age(age):
    if not isinstance(age, int):
        raise ValidationError("age", "Must be an integer")
    if age < 0 or age > 150:
        raise ValidationError("age", "Must be between 0 and 150")
    return True

# --- Context Manager ---
class Timer:
    def __enter__(self):
        self.start = time.time()
        return self

    def __exit__(self, *args):
        self.elapsed = time.time() - self.start
        print(f"  Elapsed: {self.elapsed:.4f}s")

if __name__ == "__main__":
    # Generator
    print("Fibonacci < 100:", list(fibonacci(100)))

    # Context manager
    print("\nTimer:")
    with Timer():
        time.sleep(0.1)

    # Exception handling
    print("\nValidation:")
    for age in [25, -5, "old"]:
        try:
            validate_age(age)
            print(f"  Age {age}: Valid")
        except ValidationError as e:
            print(f"  Age {age}: {e}")

    # Decorator
    print("\nRetry decorator:")
    attempt_count = 0

    @retry(max_attempts=3, delay=0.1)
    def unreliable():
        global attempt_count
        attempt_count += 1
        if attempt_count < 3:
            raise ConnectionError("Network error")
        return "Success!"

    print(f"  Result: {unreliable()}")
