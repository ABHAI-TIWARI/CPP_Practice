# Data Types in C++

---

## What is a Data Type?

When you store something in C++, you have to **tell the computer what kind of data it is**.

Why? Because the computer stores everything as **0s and 1s (binary)** in memory. It needs to know
**how many bits to use** and **how to read those bits back**.

```
int age = 20;
```
Here — `int` is the data type. It tells the computer: "Hey, store the number 20 as an integer."

---

## The 5 Basic Data Types

| Data Type | Stores What        | Example Value | Size (approx)  |
|-----------|--------------------|---------------|----------------|
| `int`     | Whole numbers      | 10, -5, 0     | 4 bytes        |
| `float`   | Decimal numbers    | 3.14, -2.5    | 4 bytes        |
| `double`  | Bigger decimals    | 3.14159265    | 8 bytes        |
| `char`    | Single character   | 'A', '9', '!' | 1 byte         |
| `bool`    | True or False      | true, false   | 1 byte         |

And one more that needs a library:

| Data Type | Stores What        | Example Value       | Needs           |
|-----------|--------------------|---------------------|-----------------|
| `string`  | A full word/sentence| "Hello World"       | `#include <string>` |

---

## 1. int — Whole Numbers

`int` stores **integers** (whole numbers only — no decimals).

```cpp
int age = 20;
int temperature = -5;      // negative numbers are fine
int score = 0;
```

- Range: roughly **-2 billion to +2 billion**
- Cannot store decimals. If you try `int x = 3.9;` it becomes **3** (decimal part is cut off)

---

## 2. float — Decimal Numbers

`float` stores numbers **with a decimal point**.

```cpp
float price = 99.99;
float temperature = -3.5;
```

- Stores about **6-7 decimal digits** accurately
- You can add `f` at the end to make it clear: `float pi = 3.14f;`

---

## 3. double — Bigger Decimals

`double` is like `float` but stores **more decimal digits** accurately.

```cpp
double pi = 3.14159265358979;
```

- Stores about **15-16 decimal digits** accurately
- Use `double` when you need **precision** (like scientific calculations)
- `double` uses **twice the memory** of `float`

### float vs double — When to use which?

| Use `float` when...                    | Use `double` when...                      |
|----------------------------------------|-------------------------------------------|
| You need basic decimal storage         | You need high precision                   |
| Memory is important                    | Accuracy matters more than memory         |
| Values like prices, scores             | Values like scientific calculations       |

---

## 4. char — A Single Character

`char` stores **one single character**. Always use **single quotes ' '**.

```cpp
char grade = 'A';
char letter = 'z';
char symbol = '!';
char digit  = '9';     // This is the CHARACTER '9', not the NUMBER 9
```

**Important rules:**
- Use single quotes `' '` not double quotes `" "`
- Only ONE character — `char x = "AB";` is WRONG
- Numbers inside single quotes are characters: `'9'` is not the same as `9`

---

## 5. bool — True or False

`bool` stores only **two values**: `true` or `false`.

```cpp
bool isStudent = true;
bool hasLicense = false;
```

- Used for **yes/no, on/off, right/wrong** decisions
- Internally: `true` = 1, `false` = 0
- Case matters: `True` or `TRUE` is WRONG. Must be lowercase `true` / `false`

---

## 6. string — A Full Word or Sentence

`string` stores **multiple characters** (a word, a sentence, anything).

```cpp
string name = "Abhai";
string city = "New Delhi";
```

- Use **double quotes** `" "` (unlike char which uses single quotes)
- Needs `#include <string>` at the top of your file
- Can be **empty**: `string empty = "";`

### char vs string — The difference

| `char`                  | `string`                    |
|-------------------------|-----------------------------|
| Single character        | Multiple characters         |
| Single quotes `'A'`     | Double quotes `"Abhai"`     |
| No extra library needed | Needs `#include <string>`   |
| 1 byte                  | Size depends on text length |

---

## How Variables Are Declared

The pattern is always the same:

```
DataType  variableName  =  value ;
  ↓            ↓            ↓     ↓
 What?       Name?        Value  End
```

### Rules for Variable Names:
1. Can contain letters, numbers, and underscores `_`
2. CANNOT start with a number — `2name` is wrong, `name2` is fine
3. CANNOT have spaces — `my name` is wrong, `myName` is fine
4. CANNOT be a reserved word — `int`, `return`, `main` are reserved

---

## What the Code File Shows

The file `02_DataTypes.cpp` will demonstrate:
1. Declaring and printing `int` variables
2. Declaring and printing `float` and `double`
3. The difference between `float` and `double` precision
4. Using `char` for single characters
5. Using `bool` for true/false
6. Using `string` for text
7. A real-world example combining all data types together
