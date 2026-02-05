# Variables in C++

---

## 1. What is a Variable?

A variable is a **named box in memory** where you store a value.

```
Think of it like this:

    ┌─────────────┐
    │   age       │  ← Name of the box (variable name)
    │             │
    │    20       │  ← Value stored inside
    │             │
    └─────────────┘
       int        ← Type of the box (what it can hold)
```

You can **read** the value, **change** the value, and **use** it anywhere in your code.

---

## 2. Three Steps: Declare, Initialize, Assign

These are the 3 actions you do with a variable:

### Declaration — Create the box
```cpp
int age;
// Created a box called "age" that can hold an integer
// Value is GARBAGE right now (random number) — dangerous to use!
```

### Initialization — Create the box AND put a value in it (at the same time)
```cpp
int age = 20;
// Created the box AND put 20 inside — ALWAYS do this
```

### Assignment — Change the value later
```cpp
age = 25;
// Replaced 20 with 25 inside the same box
// Notice: NO "int" here — box already exists
```

### All three together:
```cpp
int age;        // 1. Declaration    — box created (empty)
age = 20;       // 2. Assignment     — value put in
int score = 95; // 3. Initialization — box created WITH value (best practice)
score = 100;    // 4. Assignment     — value changed
```

**Rule: Always initialize variables when you create them.**
An uninitialized variable holds random garbage — it will cause bugs.

---

## 3. Variable Naming Rules

Your variable names must follow these rules:

| Rule                                    | Correct        | Wrong          | Why Wrong                  |
|-----------------------------------------|----------------|----------------|----------------------------|
| Letters, numbers, underscores only      | `my_name`      | `my-name`      | Dash `-` not allowed       |
| Cannot START with a number              | `age2`         | `2age`         | Starts with number         |
| No spaces allowed                       | `myName`       | `my name`      | Has a space                |
| Cannot use reserved keywords            | `total`        | `int`          | `int` is reserved          |
| Case sensitive                          | `Age` vs `age` | —              | They are TWO different vars|

### Naming Styles:

| Style           | Example          | Used For                        |
|-----------------|------------------|---------------------------------|
| camelCase       | `myAge`          | Variables (most common)         |
| snake_case      | `my_age`         | Also common for variables       |
| PascalCase      | `MyAge`          | Class names                     |
| UPPER_CASE      | `MAX_SIZE`       | Constants                       |

---

## 4. Constants — Variables That Cannot Change

A `const` variable is **locked** after you set it. You can never change it.

```cpp
const int    MAX_SCORE = 100;
const double PI        = 3.14159265;
const string GREETING  = "Hello";

MAX_SCORE = 200;   // ERROR! Cannot change a const
```

### When to use const:
- Values that should NEVER change: PI, max limits, app names
- Naming convention: `UPPER_CASE` so everyone knows it is a constant

---

## 5. Multiple Variables — Shortcuts

### Same type, multiple variables — one line:
```cpp
int a, b, c;                    // declare 3 ints (empty)
int x = 1, y = 2, z = 3;       // declare 3 ints WITH values
```

### Same value to multiple variables:
```cpp
int a, b, c;
a = b = c = 10;                 // all three are now 10
// Read right to left: c=10, then b=c, then a=b
```

---

## 6. auto — Let C++ Guess the Type

The `auto` keyword tells C++ to **figure out the type itself** from the value.

```cpp
auto age    = 20;          // C++ sees 20   → makes it int
auto price  = 99.99;       // C++ sees 99.99 → makes it double
auto name   = "Abhai";     // C++ sees text  → makes it const char*
auto flag   = true;        // C++ sees true  → makes it bool
```

### When to use auto:
- When the type is obvious and you do not want to type it
- When working with long type names

### When NOT to use auto:
- Do NOT use it when the box is empty: `auto x;` is an ERROR
- Do NOT use it when the type is unclear — be explicit instead

---

## 7. Scope — Where a Variable Lives

A variable only exists **inside the block `{ }` where it was created**.

```cpp
int global = 100;              // GLOBAL — exists everywhere

int main()
{
    int local = 50;            // LOCAL — only exists inside main

    {
        int inner = 10;        // INNER — only exists inside this block
        cout << inner;         // works fine
    }

    cout << inner;             // ERROR! inner does not exist here anymore
    cout << local;             // works — we are still inside main
    cout << global;            // works — global is everywhere
}
```

### Global vs Local:

| Type    | Where declared         | Lives until                  | Rule                            |
|---------|------------------------|------------------------------|---------------------------------|
| Global  | Outside all functions  | Program ends                 | Accessible everywhere           |
| Local   | Inside a function `{}`  | That block `}` closes        | Only accessible in that block   |

**Best practice: Avoid global variables. Use local variables as much as possible.**

---

## 8. Swapping Two Variables

A very common task — swap the values of two variables.

```cpp
int a = 10;
int b = 20;

// We need a THIRD variable (temp) to hold one value while swapping
int temp = a;      // temp = 10
a = b;             // a = 20
b = temp;          // b = 10

// Now: a = 20, b = 10  — swapped!
```

### Why do we need temp?
```
Without temp:
    a = b;     →  a becomes 20, but we LOST the old value of a (10) forever!
    b = a;     →  b becomes 20 too — WRONG!

With temp:
    temp = a;  →  temp saves 10 safely
    a = b;     →  a becomes 20
    b = temp;  →  b gets 10 from temp — CORRECT!
```

---

## Summary — Quick Cheat Sheet

```
DECLARE:         int age;
INITIALIZE:      int age = 20;
ASSIGN:          age = 25;
CONSTANT:        const int MAX = 100;
MULTIPLE:        int a = 1, b = 2, c = 3;
CHAIN ASSIGN:    a = b = c = 10;
AUTO:            auto name = "Abhai";
SCOPE:           Variables live inside { } where they are created
SWAP:            Use a temp variable
```

---

The code file `04_Variables.cpp` demonstrates all of the above with examples.
