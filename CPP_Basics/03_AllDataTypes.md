# All Data Types in C++ — Basic, Derived & User-Defined

---

C++ data types are split into **3 big categories**:

```
Data Types in C++
│
├── 1. Basic (Fundamental) Types     →  int, float, double, char, bool, void
│
├── 2. Derived Types                 →  Array, Pointer, Reference, Function
│
└── 3. User-Defined Types            →  struct, class, enum, union, typedef
```

---
---

# PART 1: Basic (Fundamental) Data Types

These are the **building blocks**. Everything else is made from these.

---

## 1.1 Integer Types — Whole Numbers

C++ has **4 sizes** of integers. All store whole numbers. The only difference is **how big** the number can be.

| Type        | Size     | Range (approx)                         | Use When                         |
|-------------|----------|----------------------------------------|----------------------------------|
| `short`     | 2 bytes  | -32,768 to 32,767                      | Small numbers (age, month)       |
| `int`       | 4 bytes  | -2,147,483,648 to 2,147,483,647        | Most common — use this by default|
| `long`      | 4 bytes  | Same as int (on most systems)          | Rarely needed                    |
| `long long` | 8 bytes  | -9.2 quintillion to +9.2 quintillion   | Very large numbers               |

### How to use them:
```cpp
short  month     = 12;
int    age       = 20;
long   distance  = 100000;
long long bigNum = 9000000000LL;    // LL tells C++ it is a long long
```

---

## 1.2 Floating Point Types — Decimal Numbers

| Type          | Size     | Precision (decimal digits) | Use When                     |
|---------------|----------|----------------------------|------------------------------|
| `float`       | 4 bytes  | ~6-7 digits                | Basic decimal numbers        |
| `double`      | 8 bytes  | ~15-16 digits              | High precision needed        |
| `long double` | 10+ bytes| ~18-19 digits              | Very high precision (rare)   |

```cpp
float       price  = 99.99f;          // 'f' suffix for float
double      pi     = 3.14159265358;
long double exact  = 3.14159265358979323846L;  // 'L' suffix for long double
```

---

## 1.3 char — Single Character

Stores **one character**. Uses single quotes.

```cpp
char letter = 'A';
char digit  = '5';     // character '5', NOT the number 5
```

Characters are actually stored as **numbers** (ASCII values):
- 'A' = 65, 'B' = 66, ... 'Z' = 90
- 'a' = 97, 'b' = 98, ... 'z' = 122
- '0' = 48, '1' = 49, ... '9' = 57

---

## 1.4 bool — True or False

```cpp
bool isLoggedIn = true;
bool hasError   = false;
```
- Only two values: `true` (1) or `false` (0)
- Lowercase only

---

## 1.5 void — No Value

`void` means **"nothing"**. You cannot create a variable of type void.
It is used for **functions that return nothing**.

```cpp
void sayHello()          // this function returns NOTHING
{
    cout << "Hello!";
}
```

---
---

# PART 2: Derived Data Types

Derived types are **built using Basic types**. Think of them as containers or wrappers.

---

## 2.1 Array — A List of Same-Type Values

An array stores **multiple values of the same type** in one place.

```
int numbers[5];   →  stores 5 integers in a row

Index:    [0]  [1]  [2]  [3]  [4]
Value:    10   20   30   40   50
```

### How it works:
```cpp
int numbers[5] = {10, 20, 30, 40, 50};

// Access by INDEX (index starts at 0, not 1!)
cout << numbers[0];   // prints 10
cout << numbers[2];   // prints 30
```

### Key rules:
- Index starts at **0** (not 1)
- All elements must be the **same type**
- Size is **fixed** — you decide at the start

---

## 2.2 Pointer — Stores a Memory Address

A pointer does NOT store a value directly. It stores the **address** (location in memory) of another variable.

```
int age = 20;          →  stored at address 0x7FFA1234
int *ptr = &age;       →  ptr holds the value 0x7FFA1234 (the address of age)
```

### The 3 symbols to know:
| Symbol | Name              | Meaning                                    |
|--------|-------------------|--------------------------------------------|
| `*`    | Asterisk          | Declares a pointer: `int *ptr`             |
| `&`    | Address-of        | Gets the address of a variable: `&age`     |
| `*`    | Dereference       | Gets the VALUE at an address: `*ptr`       |

```cpp
int  age = 20;
int *ptr = &age;          // ptr now holds the ADDRESS of age

cout << age;              // prints: 20        (the value)
cout << &age;             // prints: 0x...     (the address)
cout << ptr;              // prints: 0x...     (same address)
cout << *ptr;             // prints: 20        (value at that address)
```

---

## 2.3 Reference — An Alias (Another Name)

A reference is just **another name** for an existing variable. They share the same memory.

```cpp
int   age = 20;
int &ref  = age;       // ref is now an alias for age

ref = 25;              // changing ref ALSO changes age
cout << age;           // prints: 25
```

### Pointer vs Reference:

| Feature              | Pointer (`*`)          | Reference (`&`)         |
|----------------------|------------------------|-------------------------|
| Can be null?         | Yes                    | No — must point to something |
| Can be reassigned?   | Yes                    | No — fixed forever      |
| Syntax               | `int *ptr = &age`      | `int &ref = age`        |
| Think of it as       | A box holding an address| A nickname for a variable|

---
---

# PART 3: User-Defined Data Types

These are types **YOU create yourself** to fit your own data.

---

## 3.1 struct — Group of Variables

A `struct` groups **different types** of data together under one name.

```cpp
struct Student {
    string name;    // text
    int    age;     // number
    float  gpa;     // decimal
};
```

Think of it like a **form/card**:
```
┌─────────────────────┐
│  Student            │
│  name: "Abhai"      │
│  age:  20           │
│  gpa:  3.8          │
└─────────────────────┘
```

### How to use it:
```cpp
Student s1;                // create a student
s1.name = "Abhai";        // use DOT (.) to access fields
s1.age  = 20;
s1.gpa  = 3.8;
```

---

## 3.2 enum — A Set of Named Constants

`enum` lets you give **names to numbers** so your code is more readable.

```cpp
enum Color { RED, GREEN, BLUE };
// RED = 0, GREEN = 1, BLUE = 2  (auto-assigned starting from 0)

Color myColor = GREEN;
cout << myColor;    // prints: 1
```

### You can also set your own values:
```cpp
enum HttpCode { OK = 200, NOT_FOUND = 404, ERROR = 500 };

HttpCode status = NOT_FOUND;
cout << status;     // prints: 404
```

---

## 3.3 class — Like struct but with Access Control

A `class` is almost the same as a struct, but it has **public** and **private** sections.
- `public` = anyone can access
- `private` = only the class itself can access

```cpp
class Car {
public:
    string brand;       // anyone can see this
    void start();       // anyone can call this

private:
    int engineCode;     // only Car itself can see this
};
```

**struct vs class:**
| Feature                | struct              | class               |
|------------------------|---------------------|---------------------|
| Default access         | public              | private             |
| Used for               | Simple data groups  | Objects with logic  |
| Everything else        | Same                | Same                |

---

## 3.4 union — Shared Memory

A `union` is like a struct, BUT all fields **share the same memory space**.
Only **one field** can hold a value at a time.

```cpp
union Data {
    int    i;       // 4 bytes
    float  f;       // 4 bytes
    char   c;       // 1 byte
};
// Total size = 4 bytes (size of the LARGEST member)
// NOT 4+4+1 = 9 bytes like a struct would be
```

### When to use union:
- When you know only one value will be used at a time
- Saves memory

---

## 3.5 typedef — Rename a Type

`typedef` gives a **new name** to an existing type.

```cpp
typedef int    Score;        // Score is now another name for int
typedef string Name;         // Name is another name for string

Score marks = 95;            // same as: int marks = 95;
Name  first = "Abhai";      // same as: string first = "Abhai";
```

---

## Summary — All 3 Categories

```
BASIC TYPES           →  int, short, long, long long
  (primitives)            float, double, long double
                          char, bool, void

DERIVED TYPES         →  Array   (list of same type)
  (built from basic)      Pointer (stores address)
                          Reference (alias)

USER-DEFINED TYPES    →  struct  (group variables)
  (you create them)       enum    (named constants)
                          class   (struct + access control)
                          union   (shared memory)
                          typedef (rename a type)
```

---

The code file `03_AllDataTypes.cpp` demonstrates ALL of the above with examples.
