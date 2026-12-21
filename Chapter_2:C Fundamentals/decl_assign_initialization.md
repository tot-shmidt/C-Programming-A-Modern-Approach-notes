# Declaration, Assignment and Initialization

| Term | What it does | How often |
|------|--------------|-----------|
| **Declaration** | Tells the compiler a name and its type | — |
| **Definition** | The memory-allocating part of a declaration | Once |
| **Initialization** | Gives the *first* value, at creation | Once |
| **Assignment** | Stores a new value into an existing variable | Any number of times (unless `const`) |

---

## Declaration

Tells the compiler that a variable with a given name and type exists. It does **not** always allocate memory:

- `extern int count;` — declaration only, no definition (memory is allocated elsewhere).
- `int count;` inside a function — declaration **and** definition: memory is allocated.
- **Definition** is the memory-allocating part of a declaration.

Compact syntax:

```c
int height, length, width;
float profit, loss;
```

> Before C99, declarations had to come before any statements in a block. Since C99 they may appear anywhere.

## Initialization

Gives a variable its first value at creation. Done only once.

```c
int number = 5;   // declaration + definition + initialization
```

Compact syntax:

```c
int height = 8, length = 12, width = 10;
int volume, mass = 100;   // HERE only mass gets initialized!
```

> ⚠️ An uninitialized local variable holds **garbage** (an unpredictable value). Reading it is a bug.

## Assignment

Gives a value to a variable that was already declared/defined:

```c
int count;     // declaration + definition (value is garbage)
count = 5;     // assignment
count = 10;    // another assignment (overwrites the previous value)
```

A `const` variable cannot be assigned, so it must be initialized:

```c
const int MAX = 100;   // OK
MAX = 200;             // compile error
```
