# Week 6: Python

## Python vs C

| Feature | C | Python |
|---------|---|--------|
| Typing | Static | Dynamic |
| Compilation | Compiled | Interpreted |
| Blocks | {} | Indentation |
| Memory | Manual | Automatic (GC) |
| Strings | char arrays | Built-in type |
| Arrays | int[] | list |

## Variables & Types

```python
name = "Alice"      # str
age = 25            # int
gpa = 3.14          # float
is_student = True   # bool
```

No type declarations needed. Dynamic typing: `x = 5; x = "hello"` is valid.

## Data Structures

```python
# List (ordered, mutable)
fruits = ["apple", "banana", "cherry"]
fruits.append("date")
fruits.sort()

# Dict (key-value, unordered)
person = {"name": "Alice", "age": 25}
person["email"] = "alice@example.com"

# Set (unique, unordered)
unique = {1, 2, 3, 2}  # {1, 2, 3}

# Tuple (ordered, immutable)
point = (10, 20)
```

## Comprehensions

```python
squares = [x**2 for x in range(10)]
evens = [x for x in range(20) if x % 2 == 0]
word_len = {w: len(w) for w in ["hello", "world"]}
```

## Functions

```python
def greet(name, greeting="Hello"):
    return f"{greeting}, {name}!"
```

## File I/O

```python
with open("file.txt", "r") as f:
    content = f.read()

with open("out.txt", "w") as f:
    f.write("Hello")
```

## Modules

```python
import sys
from csv import DictReader
import re
```

`pip install package` — install third-party packages.
