# Week 1: C

## Compilation

C is a compiled language. Source code (.c) is converted to machine code by a compiler.

```bash
# Using clang directly
clang -o hello hello.c -lcs50

# Using make (wraps clang)
make hello
```

**Compilation steps:** Preprocessing → Compiling → Assembling → Linking

## Data Types

| Type | Size | Format Specifier | Range |
|------|------|-----------------|-------|
| `bool` | 1 byte | `%i` | true/false |
| `char` | 1 byte | `%c` | -128 to 127 |
| `int` | 4 bytes | `%i` | -2³¹ to 2³¹-1 |
| `long` | 8 bytes | `%li` | -2⁶³ to 2⁶³-1 |
| `float` | 4 bytes | `%f` | ~7 decimal digits |
| `double` | 8 bytes | `%f` | ~15 decimal digits |
| `string` | ? | `%s` | char array + '\0' |

## Variables

```c
int age = 25;
float gpa = 3.14;
char initial = 'J';
string name = "Alice";
bool isStudent = true;
```

## Operators

- **Arithmetic:** `+`, `-`, `*`, `/`, `%` (modulo)
- **Increment/Decrement:** `++`, `--`
- **Assignment:** `=`, `+=`, `-=`, `*=`, `/=`, `%=`
- **Comparison:** `==`, `!=`, `<`, `>`, `<=`, `>=`
- **Logical:** `&&` (AND), `||` (OR), `!` (NOT)

## Conditionals

```c
if (x > 0) {
    printf("positive\n");
} else if (x < 0) {
    printf("negative\n");
} else {
    printf("zero\n");
}
```

**Ternary operator:** `condition ? expr_if_true : expr_if_false`

## Loops

```c
// while loop
int i = 0;
while (i < 10) {
    printf("%i\n", i);
    i++;
}

// for loop
for (int i = 0; i < 10; i++) {
    printf("%i\n", i);
}

// do-while (executes at least once)
int n;
do {
    n = get_int("Enter positive number: ");
} while (n < 1);
```

## Functions

```c
// Declaration (prototype)
int add(int a, int b);

// Definition
int add(int a, int b) {
    return a + b;
}
```

**Scope:** Variables declared inside a function are local. Global variables exist outside all functions.

## CS50 Library

```c
#include <cs50.h>

string s = get_string("Name: ");
int n = get_int("Age: ");
float f = get_float("GPA: ");
long l = get_long("Card: ");
char c = get_char("Y/N: ");
```

## Key Takeaways

- C requires explicit type declarations
- Strings are arrays of characters ending with null terminator `\0`
- Memory management is manual
- Use `-lcs50` flag to link CS50 library
- `make` simplifies compilation
