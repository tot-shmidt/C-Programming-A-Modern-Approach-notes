# How to Use `scanf`

`scanf()` reads formatted input from `stdin` and stores it into variables.
It **returns an `int`**: the number of items successfully matched and assigned (or `EOF` if input ended before anything was read).

```c
int age;
scanf("%d", &age);    // pass the ADDRESS of the variable

char name[50];
scanf("%49s", name);  // no '&': an array name already converts to a pointer to its first element
                      // 49 = max chars, leaves room for the '\0' terminator
```

Check the return value to detect bad input:

```c
if (scanf("%d", &age) != 1)
    printf("Invalid input!\n");
```

---

## Common Format Specifiers

| Specifier | Type | Example |
|-----------|------|---------|
| `%d` | `int` | `scanf("%d", &num);` |
| `%f` | `float` | `scanf("%f", &price);` |
| `%lf` | `double` | `scanf("%lf", &pi);` |
| `%c` | `char` (single character) | `scanf(" %c", &grade);` |
| `%s` | string (stops at whitespace) | `scanf("%49s", word);` |
| `%x` | `int` read as hexadecimal | `scanf("%x", &hex);` |

> ⚠️ For `double`, `scanf` needs `%lf`, while `printf` uses plain `%f`.

## Why the Specifier Is Necessary

You can't just write `scanf(&age);`. `scanf` is a **variadic** function, so the types of its arguments are lost. It only receives an address and doesn't know what lives there. The specifier tells it:

1. **How to parse** the text the user typed.
2. **How many bytes** to write at that address (`int` ≈ 4, `double` ≈ 8, `char` = 1).

For `scanf`, keyboard input is just a stream of characters (`'4'`, `'2'`). The same text `42` gives different results:

| Format | Result stored in memory |
|--------|-------------------------|
| `%d` | integer `42` (binary `00101010`) |
| `%f` | float `42.0` (completely different bit pattern) |
| `%s` | characters `'4'`, `'2'`, `'\0'` (ASCII bytes 52, 50, 0) |
| `%x` | `42` read as hexadecimal → integer `66` |

#### What happens if you write `scanf("%f", &age);` and age is int:
1. You type 25 and hit Enter.

2. Because of `%f`, scanf encodes 25 as an IEEE 754 floating-point number (in hex, 25.0f is 0x41C80000 but 25 integer is 0x19 or 0b00011001).

3. It writes those 4 floating-point bytes directly into the memory address of age.

4. Later, when you use age as an int, your program reads those exact same bits (0x41C80000) and interprets them as a regular integer—giving you garbage: 1103626240 instead of 25.


## Common Pitfalls

- **The leftover newline (`\n`) trap with `%c`:** `%d`, `%f`, `%s` skip leading whitespace, but `%c` does **not**. After you type a number and press Enter, the next `scanf("%c", &ch)` reads the leftover `\n`.
  **Fix:** put a space before `%c` → `scanf(" %c", &ch);`
- **Spaces in strings:** `%s` stops at the first space, tab or newline. To read a whole line (e.g. `"John Doe"`), use `fgets()`.
- **Bad input stays in the buffer:** if the user types `abc` for `%d`, `scanf` returns `0` and `abc` is still waiting in the input. The next `scanf("%d", ...)` will fail again.


## Literal Characters in the Format String

- A **whitespace** character in the format matches *any amount* (zero or more) of whitespace in the input.
- **Any other character** must be typed exactly; it is matched and discarded (not printed).

```c
int age;
scanf("Hello, Joe. You are %d years old.", &age);
```

For `age` to be assigned, the user must literally type: *Hello, Joe. You are 25 years old.*
`scanf` matches `"Hello, Joe. You are "` character by character, then reads `25` into `age`. On the first mismatch (e.g. the user types only `25` or `hello, joe...`) it stops immediately, leaves `age` unchanged and returns `0`.

Where this is genuinely useful: structured input with fixed delimiters, like a date or ratio:

```c
int month, day, year;
scanf("%d/%d/%d", &month, &day, &year);   // user types: 12/19/2026
```

## `scanf` Multiple Integers & Whitespace

* **Multiple inputs:** Use one `%d` per variable (or a `for` loop for many).
  ```c
  scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);
  ```

* `"%d %d %d"` vs. `"%d%d%d"`: Identical. %d automatically skips leading whitespace (spaces, tabs, newlines), so spaces in the format string are just for readability.

* No automatic splitting: `%d` is greedy and reads until a non-digit. Typing 123456 into "%d%d%d" assigns 123456 to the first variable and waits for two more numbers.

* Fixed-width splitting: Add a digit limit to split adjacent digits (e.g., %2d reads at most 2 digits):
  ```c
  scanf("%2d%2d%2d", &a, &b, &c); // Input "123456" -> a=12, b=34, c=56
  ```

## How Cursor Gets to the New Line After Scanf

Every prompt appears on a new line because of your terminal echoing the Enter key, not because printf or scanf is printing a newline.

**Sequence of events when you run the program:**

1. printf("Provide length: "); prints the text and leaves the cursor right after the space.

2. You type 10 and press Enter.

3. The terminal echoes everything you press directly onto the screen so you can see what you typed—including the Enter key, which moves the cursor down to the next line.

4. Meanwhile, scanf("%d", &length); reads 10 from the input buffer (and leaves \n behind in the buffer, which the next %d simply skips over).

5. Because the terminal already moved the cursor to the next line in step 3, the next printf("Provide width: "); naturally starts on that new line.

**How to verify this:**

If you type all three numbers on the same line separated by spaces—like 10 20 30 and then press Enter—you will see all three prompts appear on the same line:
```c
Provide length: 10 20 30
Provide width: Provide height: Dimensions: 10*20*30 (L*W*H)
```