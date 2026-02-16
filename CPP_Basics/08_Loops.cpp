// ============================================================
//  FILE: 08_Loops.cpp
//  TOPIC: Loops — for, while, do-while, break, continue
//  READ the .md file FIRST, then come here!
// ============================================================

#include <iostream>
using namespace std;

int main()
{
    // --------------------------------------------------------
    // EXAMPLE 1: for Loop — Repeat N Times
    //            Print numbers 1 to 5
    // --------------------------------------------------------
    cout << "========== FOR LOOP (1 to 5) ==========\n\n";

    // for (initialization; condition; increment)
    for (int i = 1; i <= 5; i++)
    {
        cout << i << " ";
    }
    // How it works:
    // i=1 → Check: 1<=5? YES → Print 1 → i becomes 2
    // i=2 → Check: 2<=5? YES → Print 2 → i becomes 3
    // i=3 → Check: 3<=5? YES → Print 3 → i becomes 4
    // i=4 → Check: 4<=5? YES → Print 4 → i becomes 5
    // i=5 → Check: 5<=5? YES → Print 5 → i becomes 6
    // i=6 → Check: 6<=5? NO  → STOP
    cout << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 2: for Loop — Count Down
    // --------------------------------------------------------
    cout << "========== FOR LOOP (Countdown) ==========\n\n";

    for (int i = 5; i >= 1; i--)    // start at 5, decrement
    {
        cout << i << " ";
    }
    cout << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 3: for Loop — Step by 2
    //            Print even numbers
    // --------------------------------------------------------
    cout << "========== FOR LOOP (Step by 2) ==========\n\n";

    for (int i = 0; i <= 10; i += 2)   // i += 2 means i = i + 2
    {
        cout << i << " ";
    }
    cout << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 4: while Loop — Repeat Until Condition is False
    // --------------------------------------------------------
    cout << "========== WHILE LOOP ==========\n\n";

    int num = 1;

    while (num <= 5)                // condition checked BEFORE entering
    {
        cout << num << " ";
        num++;                      // IMPORTANT: change num, or infinite loop!
    }
    cout << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 5: do-while Loop — Runs At Least Once
    // --------------------------------------------------------
    cout << "========== DO-WHILE LOOP ==========\n\n";

    int x = 10;

    do
    {
        cout << "This runs once even though x >= 5 is false\n";
    } while (x < 5);                // Checked AFTER running once
    // x=10, 10 < 5 is false, but the loop already ran once

    cout << "\n";

    // --- Compare: while would NOT run ---
    int y = 10;

    while (y < 5)                   // Checked BEFORE entering
    {
        cout << "This never prints\n";  // Never enters because 10 < 5 is false
    }
    cout << "while loop skipped (y=10, condition false)\n\n";

    // --------------------------------------------------------
    // EXAMPLE 6: break — Exit Loop Early
    // --------------------------------------------------------
    cout << "========== BREAK ==========\n\n";

    for (int i = 1; i <= 10; i++)
    {
        if (i == 6)
        {
            cout << "\nReached 6 — BREAK!\n";
            break;                  // Exit loop immediately
        }
        cout << i << " ";
    }
    // Output: 1 2 3 4 5  (stops before 6)
    cout << "\n";

    // --------------------------------------------------------
    // EXAMPLE 7: continue — Skip to Next Iteration
    // --------------------------------------------------------
    cout << "========== CONTINUE ==========\n\n";

    for (int i = 1; i <= 5; i++)
    {
        if (i == 3)
        {
            continue;               // Skip the rest of this iteration
        }
        cout << i << " ";
    }
    // i=1 → print 1
    // i=2 → print 2
    // i=3 → hit continue → skip printing, go to i=4
    // i=4 → print 4
    // i=5 → print 5
    // Output: 1 2 4 5  (3 is skipped)
    cout << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 8: Nested Loops — Loop Inside Loop
    //            Multiplication Table
    // --------------------------------------------------------
    cout << "========== NESTED LOOPS (Multiplication) ==========\n\n";

    for (int i = 1; i <= 3; i++)            // Outer loop
    {
        for (int j = 1; j <= 3; j++)        // Inner loop (runs fully for each i)
        {
            cout << i << "x" << j << "=" << i*j << "  ";
        }
        cout << "\n";                       // New line after inner loop finishes
    }
    // Outer i=1 → Inner runs: j=1, j=2, j=3 → prints 1x1, 1x2, 1x3
    // Outer i=2 → Inner runs: j=1, j=2, j=3 → prints 2x1, 2x2, 2x3
    // Outer i=3 → Inner runs: j=1, j=2, j=3 → prints 3x1, 3x2, 3x3
    cout << "\n";

    // --------------------------------------------------------
    // EXAMPLE 9: Nested Loops — Print a Pattern
    //            Right-angle triangle
    // --------------------------------------------------------
    cout << "========== NESTED LOOPS (Pattern) ==========\n\n";

    int rows = 5;

    for (int i = 1; i <= rows; i++)         // Outer: controls rows
    {
        for (int j = 1; j <= i; j++)        // Inner: controls stars per row
        {
            cout << "* ";
        }
        cout << "\n";
    }
    // i=1 → j runs 1 time  → *
    // i=2 → j runs 2 times → * *
    // i=3 → j runs 3 times → * * *
    // i=4 → j runs 4 times → * * * *
    // i=5 → j runs 5 times → * * * * *
    cout << "\n";

    // --------------------------------------------------------
    // EXAMPLE 10: Real World — Sum of Numbers
    //             Add all numbers from 1 to 10
    // --------------------------------------------------------
    cout << "========== SUM OF NUMBERS (1 to 10) ==========\n\n";

    int sum = 0;

    for (int i = 1; i <= 10; i++)
    {
        sum += i;                           // sum = sum + i
    }
    // i=1  → sum = 0 + 1  = 1
    // i=2  → sum = 1 + 2  = 3
    // i=3  → sum = 3 + 3  = 6
    // ...
    // i=10 → sum = 45 + 10 = 55

    cout << "Sum of 1 to 10 = " << sum << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 11: Real World — Factorial
    //             Calculate 5! = 5 * 4 * 3 * 2 * 1
    // --------------------------------------------------------
    cout << "========== FACTORIAL ==========\n\n";

    int n = 5;
    int factorial = 1;

    for (int i = 1; i <= n; i++)
    {
        factorial *= i;                     // factorial = factorial * i
    }
    // i=1 → factorial = 1 * 1 = 1
    // i=2 → factorial = 1 * 2 = 2
    // i=3 → factorial = 2 * 3 = 6
    // i=4 → factorial = 6 * 4 = 24
    // i=5 → factorial = 24 * 5 = 120

    cout << n << "! = " << factorial << "\n";

    return 0;
}

// ============================================================
// EXPECTED OUTPUT:
//
//   ========== FOR LOOP (1 to 5) ==========
//
//   1 2 3 4 5
//
//   ========== FOR LOOP (Countdown) ==========
//
//   5 4 3 2 1
//
//   ========== FOR LOOP (Step by 2) ==========
//
//   0 2 4 6 8 10
//
//   ========== WHILE LOOP ==========
//
//   1 2 3 4 5
//
//   ========== DO-WHILE LOOP ==========
//
//   This runs once even though x >= 5 is false
//
//   while loop skipped (y=10, condition false)
//
//   ========== BREAK ==========
//
//   1 2 3 4 5
//   Reached 6 — BREAK!
//
//   ========== CONTINUE ==========
//
//   1 2 4 5
//
//   ========== NESTED LOOPS (Multiplication) ==========
//
//   1x1=1  1x2=2  1x3=3
//   2x1=2  2x2=4  2x3=6
//   3x1=3  3x2=6  3x3=9
//
//   ========== NESTED LOOPS (Pattern) ==========
//
//   *
//   * *
//   * * *
//   * * * *
//   * * * * *
//
//   ========== SUM OF NUMBERS (1 to 10) ==========
//
//   Sum of 1 to 10 = 55
//
//   ========== FACTORIAL ==========
//
//   5! = 120
// ============================================================
