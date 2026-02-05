# Switch Statement in C++

---

## 1. What is a Switch Statement?

`switch` is another way to make decisions — like `if-else if-else`, but **cleaner** when you are checking the **same variable** against **many values**.

### if-else vs switch — Same logic, different look:

```cpp
// Using if-else (messy with many options):
if (day == 1)       cout << "Monday";
else if (day == 2)  cout << "Tuesday";
else if (day == 3)  cout << "Wednesday";
else if (day == 4)  cout << "Thursday";
else if (day == 5)  cout << "Friday";
else                cout << "Weekend";

// Using switch (clean and organized):
switch (day)
{
    case 1:  cout << "Monday";    break;
    case 2:  cout << "Tuesday";   break;
    case 3:  cout << "Wednesday"; break;
    case 4:  cout << "Thursday";  break;
    case 5:  cout << "Friday";    break;
    default: cout << "Weekend";
}
```

---

## 2. Syntax — The Structure

```cpp
switch (variable)          ← the variable you are checking
{
    case value1:           ← if variable == value1
        // code here
        break;             ← STOP here, exit the switch

    case value2:           ← if variable == value2
        // code here
        break;

    default:               ← runs if NO case matched (like else)
        // code here
}
```

### The 4 parts:

| Part        | Role                                                        |
|-------------|-------------------------------------------------------------|
| `switch`    | Starts the block. Holds the variable to check               |
| `case`      | Each possible value to match against                        |
| `break`     | Stops execution — exits the switch. VERY important!        |
| `default`   | Runs when no case matches. Like `else`. Optional           |

---

## 3. How It Works — Step by Step

```
switch (day)        ← day = 3

    case 1:  →  Is day == 1?  →  NO  →  skip
    case 2:  →  Is day == 2?  →  NO  →  skip
    case 3:  →  Is day == 3?  →  YES →  run this code
             →  hit break     →  EXIT switch
    case 4:  →  Never checked (already exited)
    case 5:  →  Never checked
    default: →  Never reached
```

C++ checks cases **top to bottom**. Stops at the **first match**. Then `break` exits.

---

## 4. The break Keyword — Why It Matters

`break` tells C++: **"Stop here. Get out of the switch."**

**Without break — Fall-Through happens:**

```cpp
int day = 2;

switch (day)
{
    case 1:
        cout << "Monday\n";
        // NO break here!

    case 2:
        cout << "Tuesday\n";
        // NO break here!

    case 3:
        cout << "Wednesday\n";
        // NO break here!

    default:
        cout << "Default\n";
}

// OUTPUT:
// Tuesday
// Wednesday
// Default
```

What happened? `day = 2` matched `case 2`. But there is no `break`, so C++ **falls through** into `case 3`, then into `default` — runs everything below the match.

**With break — Correct behavior:**
```cpp
switch (day)
{
    case 1:  cout << "Monday\n";    break;    // stops here
    case 2:  cout << "Tuesday\n";   break;    // ← matches, prints, stops
    case 3:  cout << "Wednesday\n"; break;
    default: cout << "Default\n";
}
// OUTPUT: Tuesday
```

**Rule: ALWAYS put break after each case. Unless you want fall-through on purpose.**

---

## 5. Fall-Through ON PURPOSE — Grouping Cases

Sometimes fall-through is **useful** — when multiple cases do the same thing.

### Example — Weekend check:
```cpp
int day = 6;   // Saturday

switch (day)
{
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        cout << "Weekday";      // cases 1-5 all fall into this
        break;

    case 6:
    case 7:
        cout << "Weekend";      // cases 6 and 7 both fall into this
        break;

    default:
        cout << "Invalid day";
}
// OUTPUT: Weekend
```

Cases 6 and 7 share the same code. No break between them means 6 falls into 7's block.

---

## 6. The default Case

`default` runs when **no case matches**. It is like `else` in if-else.

```cpp
int month = 15;     // invalid month!

switch (month)
{
    case 1:  cout << "January";   break;
    case 2:  cout << "February";  break;
    // ... other months ...
    case 12: cout << "December";  break;

    default:
        cout << "Invalid month!"; // ← runs because 15 matched nothing
}
```

`default` is **optional**. If you leave it out and no case matches, the switch does nothing.

---

## 7. switch with char

`switch` works with `char` too — not just `int`.

```cpp
char grade = 'B';

switch (grade)
{
    case 'A':  cout << "Excellent";  break;
    case 'B':  cout << "Good";       break;    // ← matches
    case 'C':  cout << "Average";    break;
    case 'D':  cout << "Below Average"; break;
    case 'F':  cout << "Fail";       break;
    default:   cout << "Invalid Grade";
}
// OUTPUT: Good
```

**Note: char values must be in single quotes ' '**

---

## 8. switch Does NOT Work with Strings

This is a **limitation** of C++ switch:

```cpp
string name = "Abhai";

switch (name)                   // ← ERROR! switch cannot use string
{
    case "Abhai": ...
}
```

For string comparisons, use **if-else if** instead.
`switch` only works with: `int`, `char`, `bool`, and `enum`.

---

## 9. if-else vs switch — When to Use Which?

| Use `if-else` when...                      | Use `switch` when...                         |
|--------------------------------------------|----------------------------------------------|
| Checking different variables               | Checking the **same** variable               |
| Using range checks (`>= 90`, `< 60`)       | Checking **exact values** (1, 2, 3, 'A')     |
| Using strings                              | Using int, char, or enum                     |
| Only 2-3 conditions                        | Many conditions (4+)                         |
| Complex conditions (`&&`, `\|\|`)          | Simple value matching                        |

---

## Summary

```
switch (variable)       ← variable to check
{
    case value:         ← match this exact value
        code;
        break;          ← STOP (always use this!)

    default:            ← no match found (like else)
        code;
}

break     →  Exits the switch
default   →  Runs if nothing matched
Fall-through →  What happens when break is missing
```

The code file `07_SwitchStatement.cpp` shows all of this with examples.
