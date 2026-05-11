# Week 2: Arrays

## Arrays

Arrays store multiple values of the same type in contiguous memory.

```c
// Declaration
int scores[3];

// Initialization
int scores[3] = {72, 73, 33};

// Access by index (0-based)
printf("%i\n", scores[0]);  // 72
```

**Key:** Array size must be known at compile time (or use dynamic allocation).

## Strings

In C, strings are arrays of characters ending with null terminator `\0`.

```c
string s = "HI!";
// Memory: ['H', 'I', '!', '\0']
// Index:    0    1    2    3

// Get length (counts chars before \0)
int len = strlen(s);  // 3
```

**String comparison pitfall:** `==` compares addresses, not content. Use `strcmp()`.

## String Functions

| Function | Purpose |
|----------|---------|
| `strlen(s)` | Returns length |
| `strcmp(s1, s2)` | Compares two strings (0 if equal) |
| `strcpy(dst, src)` | Copies string |
| `strcat(dst, src)` | Concatenates strings |
| `strchr(s, c)` | Finds first occurrence of char |

## Command-Line Arguments

```c
int main(int argc, string argv[])
{
    // argc = number of arguments (including program name)
    // argv[0] = program name
    // argv[1] = first argument
    if (argc != 2)
    {
        printf("Usage: ./program <key>\n");
        return 1;
    }
}
```

## ASCII

| Range | Characters |
|-------|-----------|
| 48-57 | '0'-'9' |
| 65-90 | 'A'-'Z' |
| 97-122 | 'a'-'z' |

Convert case: `'A' + 32 = 'a'` or use `toupper()`, `tolower()`.

## Exit Codes

- `return 0` — success
- `return 1` — error
- Exit codes indicate program status to the shell.
