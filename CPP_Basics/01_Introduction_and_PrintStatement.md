# C++ Introduction & Print Statement

---

## 1. What is C++?

C++ is a **general-purpose programming language** created by **Bjarne Stroustrup** in 1979.
It was originally called **"C with Classes"** because it was built on top of the C language
and added the concept of classes (used in Object-Oriented Programming).

### Why learn C++?

- Used to build**Operating Systems** (Windows),**Game Engines** (Unreal Engine),**Browsers**,**Compilers**
- Very**fast** — code runs close to the hardware
- Gives you**manual control** over memory
- Foundation for understanding**OOP (Object-Oriented Programming)**

---

## 2. Structure of a C++ Program

Every C++ program has a basic skeleton. Here it is, piece by piece:

```
#include <iostream>      ← Step 1: Include a library
using namespace std;     ← Step 2: Use the standard library shortcut

int main()               ← Step 3: The main function (entry point)
{                        ← Opening brace — start of main
    // your code here    ← Step 4: Write your logic
    return 0;            ← Step 5: Tell the program to exit successfully
}                        ← Closing brace — end of main
```

### What does each line mean?

| Line                     | Meaning                                                                     |
| ------------------------ | --------------------------------------------------------------------------- |
| `#include <iostream>`  | Brings in the**iostream library** which lets you do input & output    |
| `using namespace std;` | So you can write `cout` instead of `std::cout` (saves typing)           |
| `int main()`           | The**starting point** of every C++ program. Must exist.               |
| `return 0;`            | Tells the computer the program finished**successfully** (0 = success) |

---

## 3. The Print Statement — `cout`

`cout` is how you **print (output)** text or numbers to the screen.

### Syntax

```
cout << "your text here";
```

- `cout` — stands for**"character output"**
- `<<` — called the**insertion operator**. Think of it as an**arrow pushing data to the screen**
- `"Hello"` — text inside double quotes is called a**String**
- `;` — every statement in C++ MUST end with a semicolon

---

## 4. Common Print Scenarios

### Printing Text (String)

```cpp
cout << "Hello, World!";
```

Output: `Hello, World!`

### Printing a Number

```cpp
cout << 42;
```

Output: `42`

### Printing Multiple Things Together

```cpp
cout << "My age is " << 20;
```

Output: `My age is 20`

You chain multiple `<<` arrows — each one pushes the next piece to the screen.

### Moving to a New Line — `endl` vs `"\n"`

```cpp
cout << "Line 1" << endl;
cout << "Line 2" << "\n";
cout << "Line 3";
```

Output:

```
Line 1
Line 2
Line 3
```

| Method   | What it does                                                               |
| -------- | -------------------------------------------------------------------------- |
| `endl` | Prints a new line AND**flushes** the output buffer (slightly slower) |
| `"\n"` | Just prints a new line (faster, preferred)                                 |

---

## 5. Key Rules to Remember

1. Every statement ends with`;` (semicolon)
2. Text must be inside`"double quotes"`
3. `#include` must come before you use any library
4. `main()` function is**mandatory** — the program starts here
5. C++ is**case-sensitive** —`Cout` is wrong,`cout` is correct

---

## 6. What the Code File Covers (Next File)

The file `01_Introduction_and_PrintStatement.cpp` will show you:

1. A basic Hello World program
2. Printing numbers
3. Printing text and numbers together
4. Using`endl` and`"\n"` for new lines
5. Printing multiple lines of output

Read this explanation first, then look at the code — every line is commented so you understand exactly what is happening.
