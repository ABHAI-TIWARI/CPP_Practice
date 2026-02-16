// ============================================================
//  FILE: 10_Arrays.cpp
//  TOPIC: Arrays in C++
//  READ the .md file FIRST, then come here!
// ============================================================

#include <iostream>
#include <string>
using namespace std;

int main()
{
    // --------------------------------------------------------
    // EXAMPLE 1: Array Declaration and Initialization
    // --------------------------------------------------------
    cout << "========== ARRAY DECLARATION ==========\n\n";

    // Method 1: Declare with size, assign later
    int numbers[5];
    numbers[0] = 10;
    numbers[1] = 20;
    numbers[2] = 30;
    numbers[3] = 40;
    numbers[4] = 50;

    cout << "numbers[0] = " << numbers[0] << "\n";
    cout << "numbers[4] = " << numbers[4] << "\n\n";

    // Method 2: Initialize with values
    int scores[5] = {85, 92, 78, 95, 88};
    cout << "scores[0] = " << scores[0] << "\n";
    cout << "scores[2] = " << scores[2] << "\n\n";

    // Method 3: Let C++ count the size
    int values[] = {100, 200, 300};    // size is 3 (auto-calculated)
    cout << "values[0] = " << values[0] << "\n";
    cout << "values[2] = " << values[2] << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 2: Accessing and Modifying Elements
    // --------------------------------------------------------
    cout << "========== ACCESSING & MODIFYING ==========\n\n";

    int data[5] = {10, 20, 30, 40, 50};

    cout << "Before: data[2] = " << data[2] << "\n";
    data[2] = 99;                      // change 30 to 99
    cout << "After:  data[2] = " << data[2] << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 3: Arrays with Loops — Print All Elements
    // --------------------------------------------------------
    cout << "========== ARRAYS WITH LOOPS (Print) ==========\n\n";

    int marks[5] = {85, 92, 78, 95, 88};

    cout << "All marks: ";
    for (int i = 0; i < 5; i++)
    {
        cout << marks[i] << " ";
    }
    cout << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 4: Calculate Sum of Array Elements
    // --------------------------------------------------------
    cout << "========== SUM OF ARRAY ==========\n\n";

    int nums[6] = {10, 20, 30, 40, 50, 60};
    int sum = 0;

    for (int i = 0; i < 6; i++)
    {
        sum += nums[i];                // sum = sum + nums[i]
    }

    cout << "Array: 10 20 30 40 50 60\n";
    cout << "Sum: " << sum << "\n\n";  // 210

    // --------------------------------------------------------
    // EXAMPLE 5: Find Maximum Element
    // --------------------------------------------------------
    cout << "========== FIND MAXIMUM ==========\n\n";

    int testScores[5] = {85, 92, 78, 95, 88};
    int max = testScores[0];           // assume first is max

    for (int i = 1; i < 5; i++)        // start from index 1
    {
        if (testScores[i] > max)
        {
            max = testScores[i];
        }
    }

    cout << "Scores: 85 92 78 95 88\n";
    cout << "Maximum: " << max << "\n\n";   // 95

    // --------------------------------------------------------
    // EXAMPLE 6: Find Minimum Element
    // --------------------------------------------------------
    cout << "========== FIND MINIMUM ==========\n\n";

    int prices[4] = {120, 85, 95, 78};
    int min = prices[0];               // assume first is min

    for (int i = 1; i < 4; i++)
    {
        if (prices[i] < min)
        {
            min = prices[i];
        }
    }

    cout << "Prices: 120 85 95 78\n";
    cout << "Minimum: " << min << "\n\n";   // 78

    // --------------------------------------------------------
    // EXAMPLE 7: Array Size Using sizeof
    // --------------------------------------------------------
    cout << "========== ARRAY SIZE (sizeof) ==========\n\n";

    int elements[] = {5, 10, 15, 20, 25, 30};
    int size = sizeof(elements) / sizeof(elements[0]);
    // sizeof(elements) = total bytes = 6 * 4 = 24
    // sizeof(elements[0]) = size of one int = 4
    // 24 / 4 = 6

    cout << "Array size: " << size << "\n";
    cout << "Elements: ";
    for (int i = 0; i < size; i++)
    {
        cout << elements[i] << " ";
    }
    cout << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 8: String Array
    // --------------------------------------------------------
    cout << "========== STRING ARRAY ==========\n\n";

    string names[4] = {"Alice", "Bob", "Charlie", "Diana"};

    cout << "Names:\n";
    for (int i = 0; i < 4; i++)
    {
        cout << i+1 << ". " << names[i] << "\n";
    }
    cout << "\n";

    // --------------------------------------------------------
    // EXAMPLE 9: Reverse an Array
    // --------------------------------------------------------
    cout << "========== REVERSE ARRAY ==========\n\n";

    int original[5] = {10, 20, 30, 40, 50};

    cout << "Original: ";
    for (int i = 0; i < 5; i++)
    {
        cout << original[i] << " ";
    }
    cout << "\n";

    cout << "Reversed: ";
    for (int i = 4; i >= 0; i--)       // start from last index (4)
    {
        cout << original[i] << " ";
    }
    cout << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 10: 2D Array — Matrix
    // --------------------------------------------------------
    cout << "========== 2D ARRAY (Matrix) ==========\n\n";

    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    cout << "3x3 Matrix:\n";
    for (int i = 0; i < 3; i++)        // rows
    {
        for (int j = 0; j < 3; j++)    // columns
        {
            cout << matrix[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";

    // --------------------------------------------------------
    // EXAMPLE 11: 2D Array — Accessing Specific Elements
    // --------------------------------------------------------
    cout << "========== 2D ARRAY ACCESS ==========\n\n";

    cout << "matrix[0][0] = " << matrix[0][0] << "  (row 0, col 0)\n";
    cout << "matrix[1][2] = " << matrix[1][2] << "  (row 1, col 2)\n";
    cout << "matrix[2][1] = " << matrix[2][1] << "  (row 2, col 1)\n\n";

    // --------------------------------------------------------
    // EXAMPLE 12: 2D Array — Sum of All Elements
    // --------------------------------------------------------
    cout << "========== 2D ARRAY SUM ==========\n\n";

    int table[2][3] = {
        {10, 20, 30},
        {40, 50, 60}
    };

    int total = 0;
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            total += table[i][j];
        }
    }

    cout << "2x3 Table:\n";
    cout << "10 20 30\n";
    cout << "40 50 60\n";
    cout << "Sum of all elements: " << total << "\n";   // 210

    return 0;
}

// ============================================================
// EXPECTED OUTPUT:
//
//   ========== ARRAY DECLARATION ==========
//
//   numbers[0] = 10
//   numbers[4] = 50
//
//   scores[0] = 85
//   scores[2] = 78
//
//   values[0] = 100
//   values[2] = 300
//
//   ========== ACCESSING & MODIFYING ==========
//
//   Before: data[2] = 30
//   After:  data[2] = 99
//
//   ========== ARRAYS WITH LOOPS (Print) ==========
//
//   All marks: 85 92 78 95 88
//
//   ========== SUM OF ARRAY ==========
//
//   Array: 10 20 30 40 50 60
//   Sum: 210
//
//   ========== FIND MAXIMUM ==========
//
//   Scores: 85 92 78 95 88
//   Maximum: 95
//
//   ========== FIND MINIMUM ==========
//
//   Prices: 120 85 95 78
//   Minimum: 78
//
//   ========== ARRAY SIZE (sizeof) ==========
//
//   Array size: 6
//   Elements: 5 10 15 20 25 30
//
//   ========== STRING ARRAY ==========
//
//   Names:
//   1. Alice
//   2. Bob
//   3. Charlie
//   4. Diana
//
//   ========== REVERSE ARRAY ==========
//
//   Original: 10 20 30 40 50
//   Reversed: 50 40 30 20 10
//
//   ========== 2D ARRAY (Matrix) ==========
//
//   3x3 Matrix:
//   1 2 3
//   4 5 6
//   7 8 9
//
//   ========== 2D ARRAY ACCESS ==========
//
//   matrix[0][0] = 1  (row 0, col 0)
//   matrix[1][2] = 6  (row 1, col 2)
//   matrix[2][1] = 8  (row 2, col 1)
//
//   ========== 2D ARRAY SUM ==========
//
//   2x3 Table:
//   10 20 30
//   40 50 60
//   Sum of all elements: 210
// ============================================================
