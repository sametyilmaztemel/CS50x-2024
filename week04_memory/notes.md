# Week 4: Memory

## Hexadecimal

Base-16 number system: 0-9, a-f. Prefixed with `0x` in C.
Example: `0xFF` = 255 = `11111111` in binary.

## Pointers

A pointer stores a **memory address**.

```c
int x = 42;
int *p = &x;       // p holds the address of x
printf("%p\n", p);  // Print address: 0x7ffd...
printf("%i\n", *p); // Dereference: prints 42
```

- `&` — address-of operator
- `*` — dereference operator (also used in declaration)

## Pointer Arithmetic

```c
int arr[3] = {10, 20, 30};
int *p = arr;       // Points to arr[0]
printf("%i\n", *p);    // 10
printf("%i\n", *(p+1)); // 20 (moves sizeof(int) bytes)
```

## Dynamic Memory

| Function | Purpose |
|----------|---------|
| `malloc(n)` | Allocates n bytes (uninitialized) |
| `calloc(n, size)` | Allocates n×size bytes (zero-initialized) |
| `realloc(ptr, n)` | Resizes previously allocated memory |
| `free(ptr)` | Releases allocated memory |

```c
int *arr = malloc(3 * sizeof(int)); // Allocate array of 3 ints
arr[0] = 10; arr[1] = 20; arr[2] = 30;
free(arr); // MUST free to avoid memory leak
```

**Valgrind:** `valgrind ./program` — detects memory leaks and errors.

## Stack vs Heap

- **Stack:** Local variables, function frames. Auto-managed. Limited size.
- **Heap:** Dynamic allocation (malloc). Manually managed. Larger.

## File I/O

```c
FILE *f = fopen("file.txt", "r"); // modes: r, w, a, rb, wb
fgetc(f);     // Read one character
fputc('x', f); // Write one character
fscanf(f, "%i", &n);  // Read formatted
fprintf(f, "Hello %s\n", name); // Write formatted
fclose(f);    // Close file
```

## BMP File Format

- 14-byte file header (signature, file size, offset to pixels)
- 40-byte info header (size, width, height, bits per pixel)
- Pixel data: RGBTRIPLE (3 bytes: Blue, Green, Red) — bottom-up, padded to 4-byte boundary

## Key Takeaways

- Always check `malloc` return for NULL
- Always `free` what you `malloc`
- Use valgrind to catch memory errors
- Strings are pointers to char arrays
- `strcmp` not `==` for string comparison
