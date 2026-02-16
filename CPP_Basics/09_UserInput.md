# User Input in C++

---

## Why Do We Need Input?

So far, all values in our programs were **hardcoded** — we set them in the code.

```cpp
int age = 20;        // hardcoded — always 20
```

Real programs need to be **interactive** — the user types values while the program is running.

```cpp
int age;
cin >> age;          // user types 20, program stores it
```

---

## cin — Character Input

`cin` is the **opposite of cout**.

| Tool   | Purpose           | Operator | Example           |
|--------|-------------------|----------|-------------------|
| `cout` | **Output** to screen | `<<`     | `cout << age;`    |
| `cin`  | **Input** from user  | `>>`     | `cin >> age;`     |

### Notice the arrows:
```
cout <<  →  pushes data TO screen
cin  >>  →  pulls data FROM keyboard
```

---

## 1. Basic Input — int, float, char

### Syntax:
```cpp
datatype variable;      // declare the variable
cin >> variable;        // take input and store it
```

### Example — Taking an integer:
```cpp
int age;
cout << "Enter your age: ";
cin >> age;              // waits for user to type a number and press ENTER
cout << "You are " << age << " years old.";
```

**How it works:**
1. Program prints "Enter your age: "
2. **Cursor waits** for user to type
3. User types `20` and presses **ENTER**
4. `cin` stores `20` into `age`
5. Program continues

---

## 2. Taking Different Data Types

`cin` works with **all basic types** — just use the right variable.

```cpp
int    age;
float  height;
char   grade;

cout << "Enter age: ";
cin >> age;              // user types: 20

cout << "Enter height: ";
cin >> height;           // user types: 5.8

cout << "Enter grade: ";
cin >> grade;            // user types: A
```

**Important: The input must MATCH the type.**
- If you ask for `int` but user types `"hello"` → program breaks
- If you ask for `char` but user types `"AB"` → only stores 'A'

---

## 3. Multiple Inputs — One Line

You can take **multiple inputs** with one `cin`.

```cpp
int x, y, z;

cout << "Enter 3 numbers: ";
cin >> x >> y >> z;      // user types: 10 20 30 (separated by SPACE or ENTER)

cout << x << " " << y << " " << z;
// Output: 10 20 30
```

`cin` automatically separates values by **whitespace** (space, tab, or enter).

---

## 4. cin with Strings — The Space Problem

`cin` **stops reading at the first space**.

```cpp
string name;

cout << "Enter your name: ";
cin >> name;             // user types: Abhai Tiwari

cout << "Hello " << name;
// Output: Hello Abhai  (only "Abhai" was stored — "Tiwari" was ignored!)
```

**Why?** Because `cin >>` treats **space as a separator**.

---

## 5. getline() — Input Strings with Spaces

To read a **full line** (including spaces), use `getline()`.

### Syntax:
```cpp
string variable;
getline(cin, variable);
```

### Example:
```cpp
string fullName;

cout << "Enter your full name: ";
getline(cin, fullName);    // user types: Abhai Tiwari

cout << "Hello " << fullName;
// Output: Hello Abhai Tiwari  (got the whole line!)
```

---

## 6. Mixing cin and getline — The Buffer Problem

When you use `cin >>` followed by `getline()`, there is a **newline character left in the buffer**.

### The Problem:
```cpp
int age;
string name;

cout << "Enter age: ";
cin >> age;              // user types: 20 and presses ENTER
                         // ENTER (\n) is LEFT in the buffer

cout << "Enter name: ";
getline(cin, name);      // getline reads the leftover \n immediately — skips waiting!

// name will be EMPTY!
```

### The Fix — Use `cin.ignore()`:
```cpp
int age;
string name;

cout << "Enter age: ";
cin >> age;              // user types: 20 and presses ENTER

cin.ignore();            // ← This removes the leftover \n from buffer

cout << "Enter name: ";
getline(cin, name);      // now it waits properly

cout << "Age: " << age << ", Name: " << name;
```

**Rule: Always use `cin.ignore()` after `cin >>` if you plan to use `getline()` next.**

---

## 7. Input Validation — Checking User Input

Users can type **anything** — you need to check if it is valid.

### Example — Age must be positive:
```cpp
int age;

cout << "Enter your age: ";
cin >> age;

if (age <= 0)
{
    cout << "Invalid age!\n";
}
else
{
    cout << "Valid age: " << age << "\n";
}
```

### Example — Retry until valid:
```cpp
int age;

while (true)             // infinite loop
{
    cout << "Enter your age (1-100): ";
    cin >> age;

    if (age >= 1 && age <= 100)
    {
        break;           // valid age — exit loop
    }
    else
    {
        cout << "Invalid! Try again.\n";
    }
}

cout << "Age accepted: " << age;
```

---

## 8. Common Mistakes to Avoid

### Mistake 1: Forgetting to declare the variable
```cpp
cin >> age;              // ERROR — age doesn't exist yet
int age;                 // declare BEFORE using
cin >> age;              // now it works
```

### Mistake 2: Wrong data type
```cpp
int age;
cin >> age;              // user types: twenty
// Program breaks — "twenty" is not a number
```

### Mistake 3: Using cin >> for strings with spaces
```cpp
string name;
cin >> name;             // user types: John Doe
// Only "John" is stored. Use getline() instead.
```

### Mistake 4: Not using cin.ignore() before getline()
```cpp
cin >> age;              // leaves \n in buffer
getline(cin, name);      // reads \n immediately — skips waiting
// Fix: cin.ignore(); between them
```

---

## 9. cin vs getline — Quick Reference

| Feature                  | `cin >>`                | `getline(cin, var)`      |
|--------------------------|-------------------------|--------------------------|
| Reads until              | Space, tab, or newline  | Newline only             |
| Can read full sentence?  | No — stops at space     | Yes                      |
| Works with int, float?   | Yes                     | No — strings only        |
| Leaves \n in buffer?     | Yes                     | No — consumes it         |
| Use for                  | Numbers, single words   | Full sentences           |

---

## Summary

```
cin >> variable          →  Take input (stops at space)
getline(cin, variable)   →  Take full line (includes spaces)
cin.ignore()             →  Remove leftover \n from buffer

ALWAYS:
- Declare variable before input
- Match data type (int for numbers, string for text)
- Use getline() for strings with spaces
- Use cin.ignore() after cin >> if getline() follows
```

The code file `09_UserInput.cpp` demonstrates all of this interactively.
