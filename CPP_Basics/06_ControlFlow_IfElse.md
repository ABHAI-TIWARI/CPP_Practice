# Control Flow — If / Else Statements

---

## What is Control Flow?

By default, C++ runs code **line by line, top to bottom**.

Control Flow means **changing that order** — making the program **skip code**, **repeat code**, or **choose between paths** based on a condition.

```
Without Control Flow:        With Control Flow (if/else):

Line 1                       Line 1
Line 2                       Line 2
Line 3                         ↓
Line 4                       Is condition true?
                              ├── YES → Line 3
                              └── NO  → Line 4
```

There are 3 types of control flow:

| Type              | Keywords                  | Does What                        |
|-------------------|---------------------------|----------------------------------|
| Conditional       | `if`, `else`, `else if`   | Chooses a path (this lesson)     |
| Loops             | `for`, `while`, `do-while`| Repeats code (next lesson)       |
| Jump              | `break`, `continue`       | Jumps out or skips (later)       |

---
---

## 1. The if Statement — Do Something IF True

`if` checks a **condition**. If the condition is **true**, it runs the code inside `{ }`.
If the condition is **false**, it **skips** the code inside `{ }`.

### Syntax:
```cpp
if (condition)
{
    // This runs ONLY if condition is true
}
// Code here runs no matter what
```

### Visual:
```
    ┌─────────────┐
    │  condition  │
    └──────┬──────┘
           │
     ┌─────┴─────┐
    true        false
     │            │
     ▼            ▼
  run code     skip code
  inside {}    inside {}
     │            │
     └─────┬──────┘
           ▼
     continue here
```

### Example:
```cpp
int age = 20;

if (age >= 18)
{
    cout << "You are an adult";
}
// if age is 15, this block is skipped entirely
```

---

## 2. The if-else Statement — Two Paths

`else` gives an **alternative path** when the `if` condition is **false**.

### Syntax:
```cpp
if (condition)
{
    // runs if condition is TRUE
}
else
{
    // runs if condition is FALSE
}
```

### Visual:
```
    ┌─────────────┐
    │  condition  │
    └──────┬──────┘
           │
     ┌─────┴─────┐
    true        false
     │            │
     ▼            ▼
  Block A     Block B
  (if)        (else)
     │            │
     └─────┬──────┘
           ▼
     continue here
```

**Important: Only ONE block runs. Never both.**

### Example:
```cpp
int age = 15;

if (age >= 18)
{
    cout << "You can vote";
}
else
{
    cout << "You cannot vote yet";
}
// Output: You cannot vote yet
```

---

## 3. The if - else if - else Chain — Multiple Conditions

When you have **more than 2 choices**, use `else if` in the middle.

### Syntax:
```cpp
if (condition1)
{
    // runs if condition1 is true
}
else if (condition2)
{
    // runs if condition1 is false AND condition2 is true
}
else if (condition3)
{
    // runs if condition1 & 2 are false AND condition3 is true
}
else
{
    // runs if ALL above conditions are false
}
```

### How C++ checks — TOP to BOTTOM, stops at first TRUE:
```
Check condition1 → true?  → YES → run block 1, STOP
                           → NO  → go to next
Check condition2 → true?  → YES → run block 2, STOP
                           → NO  → go to next
Check condition3 → true?  → YES → run block 3, STOP
                           → NO  → go to next
else             → run else block (default)
```

### Example — Grade Calculator:
```cpp
int marks = 75;

if (marks >= 90)
{
    cout << "Grade: A";
}
else if (marks >= 80)
{
    cout << "Grade: B";
}
else if (marks >= 70)
{
    cout << "Grade: C";     // ← This runs (75 >= 70 is true)
}
else if (marks >= 60)
{
    cout << "Grade: D";
}
else
{
    cout << "Grade: F";
}
// Output: Grade: C
```

---

## 4. Nested if — if Inside if

You can put an `if` statement **inside another** `if` statement. This is called **nesting**.

### Syntax:
```cpp
if (condition1)
{
    // condition1 is true
    if (condition2)
    {
        // BOTH condition1 AND condition2 are true
    }
}
```

### Example — Loan Approval:
```cpp
int age    = 25;
int salary = 30000;

if (age >= 18)
{
    cout << "Age OK\n";

    if (salary >= 20000)
    {
        cout << "Salary OK\n";
        cout << "Loan Approved!\n";
    }
    else
    {
        cout << "Salary too low. Loan Rejected.\n";
    }
}
else
{
    cout << "Must be 18+ to apply.\n";
}
```

**When to use nested if vs `&&`:**
```cpp
// These two do the same thing:

// Option A — Nested if
if (age >= 18)
{
    if (salary >= 20000)
    {
        cout << "Loan Approved";
    }
}

// Option B — Using && (cleaner when both are simple checks)
if (age >= 18 && salary >= 20000)
{
    cout << "Loan Approved";
}
```

Use `&&` when both conditions are simple. Use nested `if` when the inner block needs its own `else`.

---

## 5. The Ternary Operator — if/else in One Line

The ternary operator `? :` is a **shortcut** for a simple if-else.

### Syntax:
```
condition ? valueIfTrue : valueIfFalse
```

### Normal if-else vs Ternary:
```cpp
// Normal if-else (5 lines):
int age = 20;
if (age >= 18)
    cout << "Adult";
else
    cout << "Minor";

// Ternary (1 line — same result):
int age = 20;
cout << (age >= 18 ? "Adult" : "Minor");
```

### Storing result in a variable:
```cpp
int age  = 20;
int status = (age >= 18) ? 1 : 0;
// status = 1 (because age >= 18 is true)
```

**When to use ternary:**
- Simple true/false with one value each
- Do NOT use it for complex logic — keep it readable

---

## 6. Common Mistakes to Avoid

### Mistake 1: Using `=` instead of `==`
```cpp
if (age = 18)     // WRONG — this ASSIGNS 18 to age
if (age == 18)    // CORRECT — this COMPARES age to 18
```

### Mistake 2: Missing { } braces
```cpp
// This LOOKS like both lines are inside if — but only the FIRST line is:
if (age >= 18)
    cout << "Adult\n";
    cout << "Can vote\n";     // ← This ALWAYS runs! Not inside if!

// Correct — use { } to group multiple lines:
if (age >= 18)
{
    cout << "Adult\n";
    cout << "Can vote\n";     // ← Now this is properly inside the if
}
```

### Mistake 3: else without matching if
```cpp
else                          // ERROR — no if before this
{
    cout << "something";
}
```

---

## Summary

```
if (condition)            →  Do something if true
if-else                   →  Two paths: true or false
if - else if - else       →  Multiple paths, checks top to bottom
Nested if                 →  if inside if (both must be true)
Ternary  ? :              →  One-line shortcut for simple if-else
```

The code file `06_ControlFlow_IfElse.cpp` demonstrates all of the above.
