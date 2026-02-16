# Arrays in C++

---

## 1. What is an Array?

An array is a **collection of variables** of the **same type** stored together under **one name**.

**Without arrays:**
```cpp
int score1 = 85;
int score2 = 92;
int score3 = 78;
int score4 = 95;
int score5 = 88;
// Need 100 scores? Write 100 variables? 😱
```

**With arrays:**
```cpp
int scores[5] = {85, 92, 78, 95, 88};
// One name, 5 values — clean and organized
```

---

## 2. Why Use Arrays?

Arrays let you:
- **Store multiple related values** together (all test scores, all names, etc.)
- **Access them by position** (first score, second score, etc.)
- **Loop through them easily** (process 1000 values with a simple for loop)

---

## 3. Array Declaration

### Syntax:
```cpp
datatype arrayName[size];
```

| Part        | Meaning                              | Example       |
|-------------|--------------------------------------|---------------|
| `datatype`  | Type of elements (all must be same)  | `int`         |
| `arrayName` | Name of the array                    | `scores`      |
| `[size]`    | Number of elements (must be constant)| `[5]`         |

### Examples:
```cpp
int    numbers[10];      // array of 10 integers
float  prices[5];        // array of 5 floats
char   letters[26];      // array of 26 characters
string names[100];       // array of 100 strings
```

---

## 4. Array Initialization

### Option 1 — Declare then assign:
```cpp
int numbers[5];          // create array of size 5
numbers[0] = 10;         // assign values one by one
numbers[1] = 20;
numbers[2] = 30;
numbers[3] = 40;
numbers[4] = 50;
```

### Option 2 — Initialize with values:
```cpp
int numbers[5] = {10, 20, 30, 40, 50};
// All values set at once
```

### Option 3 — Let C++ count the size:
```cpp
int numbers[] = {10, 20, 30, 40, 50};
// No size specified — C++ counts 5 elements automatically
```

### Option 4 — Partial initialization:
```cpp
int numbers[5] = {10, 20};
// numbers[0] = 10
// numbers[1] = 20
// numbers[2] = 0   ← rest are filled with 0
// numbers[3] = 0
// numbers[4] = 0
```

---

## 5. Accessing Array Elements — Index

Arrays use **square brackets `[]`** with an **index** to access elements.

```
int scores[5] = {85, 92, 78, 95, 88};

Index:         [0]  [1]  [2]  [3]  [4]
Value:         85   92   78   95   88
```

**Critical Rule: Index starts at 0, NOT 1.**

| Element         | Index | Value |
|-----------------|-------|-------|
| First element   | `[0]` | 85    |
| Second element  | `[1]` | 92    |
| Third element   | `[2]` | 78    |
| Fourth element  | `[3]` | 95    |
| Fifth element   | `[4]` | 88    |

### Accessing:
```cpp
cout << scores[0];   // prints 85
cout << scores[2];   // prints 78
cout << scores[4];   // prints 88
```

### Modifying:
```cpp
scores[2] = 99;      // change 78 to 99
cout << scores[2];   // prints 99
```

---

## 6. Array Size — Valid Indices

For an array of size `n`, valid indices are `0` to `n-1`.

```cpp
int numbers[5];
// Valid:   numbers[0], numbers[1], numbers[2], numbers[3], numbers[4]
// Invalid: numbers[5], numbers[10], numbers[-1]
```

**Accessing an invalid index causes undefined behavior (crash, garbage, or silent bug).**

---

## 7. Arrays and Loops — Perfect Together

Arrays and loops are made for each other. Use a loop to process all elements.

### Example — Print all elements:
```cpp
int scores[5] = {85, 92, 78, 95, 88};

for (int i = 0; i < 5; i++)
{
    cout << scores[i] << " ";
}
// Output: 85 92 78 95 88
```

### Example — Calculate sum:
```cpp
int scores[5] = {85, 92, 78, 95, 88};
int sum = 0;

for (int i = 0; i < 5; i++)
{
    sum += scores[i];
}
cout << "Total: " << sum;    // Total: 438
```

### Example — Find maximum:
```cpp
int scores[5] = {85, 92, 78, 95, 88};
int max = scores[0];         // assume first is max

for (int i = 1; i < 5; i++)  // start from index 1
{
    if (scores[i] > max)
    {
        max = scores[i];
    }
}
cout << "Max: " << max;      // Max: 95
```

---

## 8. Getting Array Size

C++ does NOT store the size of an array. You must track it yourself.

### Manual way:
```cpp
int scores[5] = {85, 92, 78, 95, 88};
int size = 5;                // you remember the size

for (int i = 0; i < size; i++)
{
    cout << scores[i];
}
```

### Using sizeof (works only for static arrays):
```cpp
int scores[5] = {85, 92, 78, 95, 88};
int size = sizeof(scores) / sizeof(scores[0]);
// sizeof(scores) = total bytes = 5 * 4 = 20 (int is 4 bytes)
// sizeof(scores[0]) = size of one element = 4
// 20 / 4 = 5

for (int i = 0; i < size; i++)
{
    cout << scores[i];
}
```

---

## 9. Multi-Dimensional Arrays — 2D Arrays

A 2D array is an **array of arrays** — like a table with rows and columns.

### Syntax:
```cpp
datatype arrayName[rows][columns];
```

### Example — 3x3 grid:
```cpp
int matrix[3][3] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
};
```

Visual:
```
       Col 0  Col 1  Col 2
Row 0    1      2      3
Row 1    4      5      6
Row 2    7      8      9
```

### Accessing elements:
```cpp
cout << matrix[0][0];   // 1 (row 0, col 0)
cout << matrix[1][2];   // 6 (row 1, col 2)
cout << matrix[2][1];   // 8 (row 2, col 1)
```

### Looping through 2D array — Nested loops:
```cpp
int matrix[3][3] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
};

for (int i = 0; i < 3; i++)         // rows
{
    for (int j = 0; j < 3; j++)     // columns
    {
        cout << matrix[i][j] << " ";
    }
    cout << "\n";
}
// Output:
// 1 2 3
// 4 5 6
// 7 8 9
```

---

## 10. Common Mistakes

### Mistake 1: Index out of bounds
```cpp
int arr[5] = {10, 20, 30, 40, 50};
cout << arr[5];          // ERROR — valid indices are 0-4
cout << arr[10];         // ERROR — way out of bounds
```

### Mistake 2: Forgetting index starts at 0
```cpp
int arr[5] = {10, 20, 30, 40, 50};
cout << arr[1];          // prints 20, NOT 10 (0 is first!)
```

### Mistake 3: Trying to assign whole array at once
```cpp
int arr1[5] = {1, 2, 3, 4, 5};
int arr2[5];
arr2 = arr1;             // ERROR — can't assign arrays like this
// Must copy element by element in a loop
```

### Mistake 4: Using variable size (C++ standard doesn't allow this)
```cpp
int n = 5;
int arr[n];              // ERROR in standard C++ (some compilers allow it)
// Use const or hardcode the size
const int SIZE = 5;
int arr[SIZE];           // OK
```

---

## Summary

```
DECLARATION:       int arr[5];
INITIALIZATION:    int arr[5] = {10, 20, 30, 40, 50};
ACCESSING:         arr[0], arr[1], arr[2], ...
MODIFYING:         arr[2] = 99;
SIZE:              0 to n-1  (for size n)
LOOPS:             for (int i = 0; i < size; i++)
2D ARRAY:          int matrix[3][3];
                   Access: matrix[row][col]

INDEX STARTS AT 0
```

The code file `10_Arrays.cpp` demonstrates all of this with examples.
