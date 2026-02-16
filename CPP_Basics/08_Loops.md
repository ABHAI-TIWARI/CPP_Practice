# Loops in C++

---

## What is a Loop?

A loop **repeats code** multiple times without writing it again and again.

**Without a loop:**
```cpp
cout << "Hello\n";
cout << "Hello\n";
cout << "Hello\n";
cout << "Hello\n";
cout << "Hello\n";
// What if you need 100 times? 😱
```

**With a loop:**
```cpp
for (int i = 0; i < 5; i++)
{
    cout << "Hello\n";
}
// Same result — 5 lines of code become 3!
```

---

C++ has **3 types of loops**:

| Loop        | When to Use                                     | Format                  |
|-------------|-------------------------------------------------|-------------------------|
| `for`       | When you know **how many times** to repeat      | `for (start; end; step)`|
| `while`     | When you repeat **until a condition is false**  | `while (condition)`     |
| `do-while`  | Like while, but **runs at least once**          | `do { } while ()`       |

---
---

## 1. The for Loop — Repeat N Times

Use `for` when you know **exactly how many times** to loop.

### Syntax:
```cpp
for (initialization; condition; increment)
{
    // code to repeat
}
```

### The 3 parts:

| Part             | What it does                          | Example       |
|------------------|---------------------------------------|---------------|
| Initialization   | Runs ONCE at the start — sets counter | `int i = 0`   |
| Condition        | Checked BEFORE each loop — keep going?| `i < 5`       |
| Increment        | Runs AFTER each loop — update counter | `i++`         |

### Visual — Step by Step:
```
for (int i = 0; i < 3; i++)
     ↓          ↓      ↓
   Start     Check   Update

Step 0:  i = 0  →  Check: 0 < 3? YES  →  Run code  →  i becomes 1
Step 1:  i = 1  →  Check: 1 < 3? YES  →  Run code  →  i becomes 2
Step 2:  i = 2  →  Check: 2 < 3? YES  →  Run code  →  i becomes 3
Step 3:  i = 3  →  Check: 3 < 3? NO   →  STOP (exit loop)
```

### Example — Print 1 to 5:
```cpp
for (int i = 1; i <= 5; i++)
{
    cout << i << " ";
}
// Output: 1 2 3 4 5
```

---

## 2. The while Loop — Repeat Until False

Use `while` when you **don't know** how many times to loop — you keep going **until a condition becomes false**.

### Syntax:
```cpp
while (condition)
{
    // code to repeat
    // IMPORTANT: change the condition eventually, or loop forever!
}
```

### How it works:
```
    ┌─────────────┐
    │  condition  │  ← Check BEFORE entering loop
    └──────┬──────┘
           │
     ┌─────┴─────┐
    true        false
     │            │
     ▼            ▼
  run code     exit loop
  go back to
  condition
```

### Example — Count to 5:
```cpp
int i = 1;

while (i <= 5)
{
    cout << i << " ";
    i++;                // MUST update i, or loop runs forever!
}
// Output: 1 2 3 4 5
```

**Critical: You must change the condition variable inside the loop, or it becomes infinite.**

---

## 3. The do-while Loop — Run First, Check Later

`do-while` is like `while`, but it **always runs at least once** — even if the condition is false.

### Syntax:
```cpp
do
{
    // code to repeat
} while (condition);     // semicolon HERE! (different from while)
```

### while vs do-while:

| Loop          | Checks condition         | Runs at least once? |
|---------------|--------------------------|---------------------|
| `while`       | BEFORE entering loop     | No — skips if false |
| `do-while`    | AFTER running once       | Yes — always once   |

### Example — do-while always runs once:
```cpp
int num = 10;

do
{
    cout << "This prints once\n";
} while (num < 5);       // false — but code already ran once

// Output: This prints once
```

Compare to `while`:
```cpp
int num = 10;

while (num < 5)          // false immediately → never enters
{
    cout << "This never prints\n";
}
// Output: (nothing)
```

---

## 4. break — Exit a Loop Early

`break` **immediately exits** the loop — no matter what the condition says.

```cpp
for (int i = 1; i <= 10; i++)
{
    if (i == 5)
    {
        break;           // STOP the loop when i is 5
    }
    cout << i << " ";
}
// Output: 1 2 3 4  (stops before 5)
```

Use `break` when you found what you were looking for and don't need to keep looping.

---

## 5. continue — Skip to Next Iteration

`continue` **skips the rest of the current loop** and jumps to the **next iteration**.

```cpp
for (int i = 1; i <= 5; i++)
{
    if (i == 3)
    {
        continue;        // Skip i=3, go straight to i=4
    }
    cout << i << " ";
}
// Output: 1 2 4 5  (3 is skipped)
```

### break vs continue:

| Keyword    | Does What                             | Result               |
|------------|---------------------------------------|----------------------|
| `break`    | Exit the loop entirely                | Loop stops           |
| `continue` | Skip the rest, go to next iteration   | Loop continues       |

---

## 6. Nested Loops — Loop Inside Loop

You can put a loop **inside another loop**. The **inner loop runs completely** for each iteration of the outer loop.

```cpp
for (int i = 1; i <= 3; i++)         // Outer loop
{
    for (int j = 1; j <= 2; j++)     // Inner loop
    {
        cout << i << "-" << j << " ";
    }
    cout << "\n";
}

// Output:
// 1-1 1-2
// 2-1 2-2
// 3-1 3-2
```

### How it works:
```
Outer i=1 → Inner runs FULLY: j=1, j=2
Outer i=2 → Inner runs FULLY: j=1, j=2
Outer i=3 → Inner runs FULLY: j=1, j=2
```

Common use: Print patterns, work with 2D arrays (tables, grids).

---

## 7. Infinite Loops — What to Avoid

An **infinite loop** never stops because the condition is always true.

### Bad Example:
```cpp
int i = 0;

while (i < 5)
{
    cout << "Hello\n";
    // i never changes! → i is always 0 → 0 < 5 is always true → INFINITE
}
```

### How to fix:
```cpp
int i = 0;

while (i < 5)
{
    cout << "Hello\n";
    i++;                 // i changes → eventually i = 5 → loop stops
}
```

**Rule: Always make sure your loop condition can eventually become false.**

---

## 8. for vs while vs do-while — Which to Use?

| Use Case                                     | Best Loop       |
|----------------------------------------------|-----------------|
| "Print 1 to 10"                              | `for`           |
| "Repeat 100 times"                           | `for`           |
| "Keep asking until user enters valid input"  | `while`         |
| "Read file until end"                        | `while`         |
| "Show menu at least once"                    | `do-while`      |
| "Prompt user, they must answer"              | `do-while`      |

**Simple rule:**
- Know how many times? → `for`
- Don't know, but might be 0 times? → `while`
- Don't know, but must run at least once? → `do-while`

---

## Summary

```
FOR LOOP:        for (init; condition; step) { code }
                 Use when you know HOW MANY times

WHILE LOOP:      while (condition) { code }
                 Use when you don't know — repeat until false

DO-WHILE LOOP:   do { code } while (condition);
                 Same as while, but ALWAYS runs once

break            Exit loop immediately
continue         Skip rest, go to next iteration
Nested loops     Loop inside loop
```

The code file `08_Loops.cpp` has examples of all of this.
