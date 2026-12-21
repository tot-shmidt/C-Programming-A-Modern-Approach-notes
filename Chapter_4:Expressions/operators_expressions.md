# Expressions, Statements and Operators

## Statements vs Expressions

In C, a **statement** is a complete instruction that tells the computer to perform an action (or control the flow of execution). Think of it like a complete sentence in English: just as English sentences end with a period, most C statements end with a semicolon (`;`).

The easiest way to understand a statement is to compare it to an expression:

| | What it is | Examples |
|---|-----------|----------|
| **Expression** | Evaluates to a value | `2 + 3`, `x`, `age > 18`, `i = 0` |
| **Statement** | Does something: computes a value, calls a function, jumps, loops | `i = 0;`, `printf("hi");`, `return 0;` |

> Adding `;` to any expression turns it into an **expression statement**: `i = 0` is an expression, `i = 0;` is a statement.

---

## Arithmetic Operators

- `%` requires both operands to be **integers**.
- `/` **truncates** the result if both operands are integers (`7 / 2` is `3`). If at least one operand is floating-point, the result is floating-point too (`7.0 / 2` is `3.5`).
- Integer division truncates **toward zero** (since C99), so `-9 / 7` is `-1`, not `-2`.

> ⚠️ Dividing by zero (`/` or `%` with a right operand of `0`) is undefined behavior.

## Operator Precedence

| Precedence | Operators | Associativity |
|------------|-----------|---------------|
| Highest | `+` `-` (unary) | right |
| | `*` `/` `%` | left |
| Lowest | `+` `-` (binary) | left |

Precedence examples:

```c
-i * -j      // (-i) * (-j)
+i + j / k   // (+i) + (j / k)
```

Binary `*`, `/`, `%`, `+`, `-` are **left associative**:

```c
i - j - k    // (i - j) - k
i * j / k    // (i * j) / k
```

Unary `+` and `-` are **right associative**:

```c
-+i          // -(+i)
```

---

## Assignment Operator

- In C, assignment is **not a statement but an operator**: it produces a value, just like adding two numbers does.
- Most operators don't modify their operands (`a + b` leaves `a` and `b` alone), but some do. We say these operators have **side effects**, since they do more than just compute a value.
- The assignment operator has a side effect: it modifies its left operand. Evaluating `i = 0` produces the value `0` (so `if ((i = 0) == 0)` is true) and, as a side effect, stores `0` in `i`.

Since assignment is an operator, several assignments can be **chained**:

```c
i = j = k = 0;
// = is right associative, so this is equivalent to:
i = (j = (k = 0));
```

A more unexpected example:

```c
i = 1;
k = 1 + (j = i);    // i = 1, j = 1, k = 2
```

---

## Increment and Decrement Operators

**Prefix (`++i`, `--i`):** change `i` immediately, then use it. The value of the expression is `i` **after** the change, like `i + 1`.

```c
int i = 1;
printf("i is %d\n", ++i); // prints "i is 2"
printf("i is %d\n", i);   // prints "i is 2"

i = 1;
printf("i is %d\n", --i); // prints "i is 0"
printf("i is %d\n", i);   // prints "i is 0"
```

**Postfix (`i++`, `i--`):** use the old value of `i` now, change `i` afterwards. The value of the expression is still the **old** `i`, not `i + 1`.

```c
int i = 1;
printf("i is %d\n", i++); // prints "i is 1"
printf("i is %d\n", i);   // prints "i is 2"

i = 1;
printf("i is %d\n", i--); // prints "i is 1"
printf("i is %d\n", i);   // prints "i is 0"
```

| Expression | Value of the expression | `i` afterwards (starting from `i = 1`) |
|------------|-------------------------|----------------------------------------|
| `++i` | 2 | 2 |
| `i++` | 1 | 2 |
| `--i` | 0 | 0 |
| `i--` | 1 | 0 |

- Both forms have a **side effect**: the expression computes a value but also updates `i`.
- Combining them: `k = ++i + j++;` is like writing, in order:
  ```c
  i = i + 1;
  k = i + j;
  j = j + 1;
  ```

> ⚠️ Don't use a variable with a side effect on it twice in the same expression: `j = i * i++;` or `i = i++;` is **undefined behavior**. The compiler is free to evaluate the parts in any order, so the result can differ between compilers.

---

## L-values

An **L-value** represents an object stored in computer memory, not a constant or the result of a computation. Only an L-value can appear on the left side of `=` (or be the operand of `++` / `--`).

- Variables are L-values.
- Expressions like `10` or `2 * i` are not.

```c
12 = i;      // wrong: 12 is a constant
i + j = 0;   // wrong: i + j is a computed result
-i = -j;     // wrong: -i is a computed result
```
