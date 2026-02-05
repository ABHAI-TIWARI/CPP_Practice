# Operators in C++

---

An **operator** is a symbol that tells C++ to **do something** with one or two values.

C++ has 5 main types of operators:

```
Operators
│
├── 1. Arithmetic Operators       →  +  -  *  /  %
├── 2. Assignment Operators       →  =  +=  -=  *=  /=  %=
├── 3. Increment / Decrement      →  ++  --
├── 4. Comparison Operators       →  ==  !=  <  >  <=  >=
└── 5. Logical Operators          →  &&  ||  !
```

---
---

## 1. Arithmetic Operators — Do Math

These do basic math between two numbers.

| Operator | Name            | Does What                           | Example        | Result |
|----------|-----------------|-------------------------------------|----------------|--------|
| `+`      | Addition        | Adds two numbers                    | `10 + 3`       | 13     |
| `-`      | Subtraction     | Subtracts second from first         | `10 - 3`       | 7      |
| `*`      | Multiplication  | Multiplies two numbers              | `10 * 3`       | 30     |
| `/`      | Division        | Divides first by second             | `10 / 3`       | 3      |
| `%`      | Modulus         | Gives the **remainder** after divide| `10 % 3`       | 1      |

### Important: Integer Division

When you divide two `int` values, C++ gives you an `int` back — **the decimal part is cut off**.

```
10 / 3  →  3      (not 3.33)
 7 / 2  →  3      (not 3.5)
 9 / 2  →  4      (not 4.5)
```

If you want the decimal, use `float` or `double`:
```
10.0 / 3  →  3.33333
```

### What is Modulus (%) ?

Modulus gives you the **remainder** after division.

```
10 ÷ 3  =  3 remainder 1     →  10 % 3 = 1
 7 ÷ 2  =  3 remainder 1     →   7 % 2 = 1
 9 ÷ 3  =  3 remainder 0     →   9 % 3 = 0
```

Use cases for `%`:
- Check if a number is **even or odd**: `num % 2 == 0` means even
- Check if a number is **divisible** by another: `num % 5 == 0` means divisible by 5

---

## 2. Assignment Operators — Store Values

These put a value into a variable. The basic one is `=`. The rest are shortcuts.

| Operator | Does What                        | Full Form       | Example      |
|----------|----------------------------------|-----------------|--------------|
| `=`      | Assigns a value                  | —               | `x = 10`     |
| `+=`     | Adds and assigns                 | `x = x + 5`    | `x += 5`     |
| `-=`     | Subtracts and assigns            | `x = x - 3`    | `x -= 3`     |
| `*=`     | Multiplies and assigns           | `x = x * 2`    | `x *= 2`     |
| `/=`     | Divides and assigns              | `x = x / 4`    | `x /= 4`     |
| `%=`     | Modulus and assigns              | `x = x % 3`    | `x %= 3`     |

### Example walkthrough:
```cpp
int x = 10;
x += 5;     // x = 10 + 5 = 15
x -= 3;     // x = 15 - 3 = 12
x *= 2;     // x = 12 * 2 = 24
x /= 4;     // x = 24 / 4 = 6
x %= 4;     // x =  6 % 4 = 2
```

---

## 3. Increment & Decrement — Add or Subtract 1

These add or subtract **exactly 1** from a variable. Very common in loops.

| Operator | Name       | Does What                |
|----------|------------|--------------------------|
| `++`     | Increment  | Adds 1 to the variable   |
| `--`     | Decrement  | Subtracts 1              |

### Pre vs Post — Order Matters!

Each operator has TWO forms. The **position** of `++`/`--` changes **when** the +1 happens.

```
PRE-increment:   ++x    →  First ADD 1, THEN use the value
POST-increment:  x++    →  First USE the value, THEN add 1
```

### Visual Example:
```
int x = 5;

cout << x++;   →  prints 5, THEN x becomes 6   (use first, add later)
cout << ++x;   →  x becomes 7 first, prints 7   (add first, use later)
```

### When does it matter?

```cpp
int a = 10;

// POST: use a, THEN add 1
int b = a++;       // b = 10, a = 11   (b got the OLD value of a)

// PRE: add 1 first, THEN use
int c = ++a;       // a = 12, c = 12   (c got the NEW value of a)
```

**Simple rule:**
- Use `x++` or `x--` when you just want to add/subtract 1 and don't care about the return value
- Use `++x` or `--x` when you want the NEW value immediately

---

## 4. Comparison Operators — Compare Two Values

These compare two values and return **true or false** (bool).

| Operator | Meaning                | Example     | Result  |
|----------|------------------------|-------------|---------|
| `==`     | Equal to               | `5 == 5`    | true    |
| `!=`     | Not equal to           | `5 != 3`    | true    |
| `<`      | Less than              | `3 < 5`     | true    |
| `>`      | Greater than           | `5 > 3`     | true    |
| `<=`     | Less than or equal     | `5 <= 5`    | true    |
| `>=`     | Greater than or equal  | `5 >= 6`    | false   |

### Common Mistake: `=` vs `==`

```cpp
x = 5;     // Assignment  →  puts 5 into x
x == 5;    // Comparison  →  checks if x is 5 (true/false)
```

**One `=` stores. Two `==` compares.**

---

## 5. Logical Operators — Combine True/False

These work with **bool** values to make decisions.

| Operator | Name | Meaning                                        | Example                  |
|----------|------|-------------------------------------------------|--------------------------|
| `&&`     | AND  | Both must be true for result to be true         | `true && true` → true    |
| `\|\|`   | OR   | At least one must be true for result to be true | `false \|\| true` → true |
| `!`      | NOT  | Flips the value — true becomes false            | `!true` → false          |

### AND (`&&`) — Both must be true

```
true  && true   →  true
true  && false  →  false
false && true   →  false
false && false  →  false
```

Real example: "Is the student enrolled AND has passed?"
```cpp
bool enrolled = true;
bool passed   = true;
bool gets_certificate = enrolled && passed;   // true
```

### OR (`||`) — At least one true

```
true  || true   →  true
true  || false  →  true
false || true   →  true
false || false  →  false
```

Real example: "Is it Saturday OR Sunday?"
```cpp
bool isSaturday = false;
bool isSunday   = true;
bool isWeekend  = isSaturday || isSunday;   // true
```

### NOT (`!`) — Flip it

```
!true   →  false
!false  →  true
```

Real example: "If user is NOT logged in, show login page"
```cpp
bool isLoggedIn = false;
if (!isLoggedIn)   // if NOT logged in → true → enters this block
```

---

## 6. Operator Precedence — Who Runs First?

When you write `2 + 3 * 4`, does C++ do `(2+3)*4 = 20` or `2+(3*4) = 14`?

Answer: `14` — because `*` has higher precedence than `+`.

### Priority Order (High to Low):

| Priority | Operators              | Meaning                    |
|----------|------------------------|----------------------------|
| 1 (High) | `++` `--`              | Increment / Decrement      |
| 2        | `*` `/` `%`            | Multiply, Divide, Modulus  |
| 3        | `+` `-`                | Add, Subtract              |
| 4        | `<` `>` `<=` `>=`      | Comparison                 |
| 5        | `==` `!=`              | Equal / Not Equal          |
| 6        | `&&`                   | Logical AND                |
| 7 (Low)  | `\|\|`                 | Logical OR                 |

### Use Parentheses to Control Order:
```cpp
2 + 3 * 4      →  14    (multiply first)
(2 + 3) * 4    →  20    (parentheses force addition first)
```

**When in doubt — use parentheses. They make code clearer and prevent mistakes.**

---

## Summary — Quick Cheat Sheet

```
ARITHMETIC:    +   -   *   /   %
ASSIGNMENT:    =   +=  -=  *=  /=  %=
INCREMENT:     ++x  x++  (pre vs post)
DECREMENT:     --x  x--  (pre vs post)
COMPARISON:    ==  !=  <  >  <=  >=
LOGICAL:       &&  ||  !
```

The code file `05_Operators.cpp` demonstrates all of these with clear examples.
