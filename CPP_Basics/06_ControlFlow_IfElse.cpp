// ============================================================
//  FILE: 06_ControlFlow_IfElse.cpp
//  TOPIC: Control Flow — If / Else Statements
//  READ the .md file FIRST, then come here!
// ============================================================

#include <iostream>
using namespace std;

int main()
{
    // --------------------------------------------------------
    // EXAMPLE 1: Simple if — runs block ONLY if true
    // --------------------------------------------------------
    cout << "========== SIMPLE IF ==========\n\n";

    int age = 20;

    if (age >= 18)                  // Is 20 >= 18? → YES (true)
    {
        cout << "You are an adult.\n";   // This runs
    }
    cout << "This line always runs.\n\n"; // Outside if — runs no matter what

    // Now test with a value that makes condition FALSE
    int childAge = 10;

    if (childAge >= 18)             // Is 10 >= 18? → NO (false)
    {
        cout << "This will NOT print.\n";  // Skipped entirely
    }
    cout << "Child age check done.\n\n";

    // --------------------------------------------------------
    // EXAMPLE 2: if-else — Two Paths
    // --------------------------------------------------------
    cout << "========== IF - ELSE ==========\n\n";

    int score = 45;

    if (score >= 50)                // Is 45 >= 50? → NO
    {
        cout << "You passed!\n";    // Skipped
    }
    else                            // score < 50 → this runs
    {
        cout << "You failed. Try again!\n";
    }
    cout << "\n";

    // Another if-else — this time the if is true
    int score2 = 75;

    if (score2 >= 50)               // Is 75 >= 50? → YES
    {
        cout << "Score " << score2 << " — You passed!\n\n";  // This runs
    }
    else
    {
        cout << "You failed.\n";    // Skipped
    }

    // --------------------------------------------------------
    // EXAMPLE 3: if - else if - else Chain
    //            Grade Calculator
    // --------------------------------------------------------
    cout << "========== IF - ELSE IF - ELSE (Grade) ==========\n\n";

    int marks = 75;
    cout << "Marks: " << marks << "\n";

    if (marks >= 90)                // Is 75 >= 90? → NO → go to next
    {
        cout << "Grade: A\n";
    }
    else if (marks >= 80)           // Is 75 >= 80? → NO → go to next
    {
        cout << "Grade: B\n";
    }
    else if (marks >= 70)           // Is 75 >= 70? → YES → runs this, STOPS
    {
        cout << "Grade: C\n";       // ← This prints
    }
    else if (marks >= 60)           // Never checked — already found a true
    {
        cout << "Grade: D\n";
    }
    else                            // Never reached
    {
        cout << "Grade: F\n";
    }
    cout << "\n";

    // --- Same chain, different marks value ---
    int marks2 = 55;
    cout << "Marks: " << marks2 << "\n";

    if (marks2 >= 90)
        cout << "Grade: A\n";
    else if (marks2 >= 80)
        cout << "Grade: B\n";
    else if (marks2 >= 70)
        cout << "Grade: C\n";
    else if (marks2 >= 60)
        cout << "Grade: D\n";
    else                            // 55 < 60 → falls here
        cout << "Grade: F\n";       // ← This prints
    cout << "\n";

    // --------------------------------------------------------
    // EXAMPLE 4: Nested if — if INSIDE if
    //            Loan Approval System
    // --------------------------------------------------------
    cout << "========== NESTED IF (Loan) ==========\n\n";

    int applicantAge    = 25;
    int applicantSalary = 35000;

    cout << "Age: "    << applicantAge    << "\n";
    cout << "Salary: " << applicantSalary << "\n\n";

    if (applicantAge >= 18)                     // Outer if: Is age >= 18? → YES
    {
        cout << "Age check: PASSED\n";

        if (applicantSalary >= 20000)           // Inner if: Is salary >= 20000? → YES
        {
            cout << "Salary check: PASSED\n";
            cout << "Result: Loan APPROVED!\n\n";
        }
        else
        {
            cout << "Salary check: FAILED\n";
            cout << "Result: Loan REJECTED (salary too low).\n\n";
        }
    }
    else                                        // Outer else
    {
        cout << "Age check: FAILED\n";
        cout << "Result: Must be 18+ to apply.\n\n";
    }

    // --------------------------------------------------------
    // EXAMPLE 5: Using && and || with if
    //            Combines operators from Lesson 05
    // --------------------------------------------------------
    cout << "========== IF WITH && AND || ==========\n\n";

    bool hasTicket   = true;
    bool isVIP       = false;
    bool isEmployee  = true;

    cout << "hasTicket:  " << hasTicket  << "\n";
    cout << "isVIP:      " << isVIP      << "\n";
    cout << "isEmployee: " << isEmployee << "\n\n";

    // AND — both must be true
    if (hasTicket && isVIP)
    {
        cout << "VIP Entry: YES\n";
    }
    else
    {
        cout << "VIP Entry: NO (need ticket AND VIP status)\n";
    }

    // OR — at least one must be true
    if (isVIP || isEmployee)
    {
        cout << "Free Parking: YES (VIP or Employee)\n\n";  // ← This prints
    }
    else
    {
        cout << "Free Parking: NO\n\n";
    }

    // --------------------------------------------------------
    // EXAMPLE 6: Ternary Operator — one-line if/else
    //            condition ? valueIfTrue : valueIfFalse
    // --------------------------------------------------------
    cout << "========== TERNARY OPERATOR ==========\n\n";

    int studentAge = 20;

    // Normal if-else would be 5 lines — ternary does it in 1
    cout << "Age " << studentAge << " → ";
    cout << (studentAge >= 18 ? "Adult" : "Minor") << "\n";
    // studentAge is 20, 20 >= 18 is true → prints "Adult"

    int studentAge2 = 15;
    cout << "Age " << studentAge2 << " → ";
    cout << (studentAge2 >= 18 ? "Adult" : "Minor") << "\n";
    // studentAge2 is 15, 15 >= 18 is false → prints "Minor"

    // Ternary storing result in a variable
    int number  = 7;
    string type = (number % 2 == 0) ? "Even" : "Odd";
    // 7 % 2 = 1, 1 == 0 is false → "Odd"
    cout << number << " is " << type << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 7: Real World — Age Category
    //            Full if-else if-else chain
    // --------------------------------------------------------
    cout << "========== AGE CATEGORY ==========\n\n";

    int personAge = 35;
    cout << "Person Age: " << personAge << "\n";

    string category;                            // declare category

    if (personAge <= 12)
    {
        category = "Child";
    }
    else if (personAge <= 17)
    {
        category = "Teenager";
    }
    else if (personAge <= 30)
    {
        category = "Young Adult";
    }
    else if (personAge <= 60)
    {
        category = "Adult";                     // ← 35 falls here
    }
    else
    {
        category = "Senior";
    }

    cout << "Category: " << category << "\n";   // prints "Adult"

    return 0;
}

// ============================================================
// EXPECTED OUTPUT:
//
//   ========== SIMPLE IF ==========
//
//   You are an adult.
//   This line always runs.
//   Child age check done.
//
//   ========== IF - ELSE ==========
//
//   You failed. Try again!
//
//   Score 75 — You passed!
//
//   ========== IF - ELSE IF - ELSE (Grade) ==========
//
//   Marks: 75
//   Grade: C
//
//   Marks: 55
//   Grade: F
//
//   ========== NESTED IF (Loan) ==========
//
//   Age: 25
//   Salary: 35000
//
//   Age check: PASSED
//   Salary check: PASSED
//   Result: Loan APPROVED!
//
//   ========== IF WITH && AND || ==========
//
//   hasTicket:  1
//   isVIP:      0
//   isEmployee: 1
//
//   VIP Entry: NO (need ticket AND VIP status)
//   Free Parking: YES (VIP or Employee)
//
//   ========== TERNARY OPERATOR ==========
//
//   Age 20 → Adult
//   Age 15 → Minor
//   7 is Odd
//
//   ========== AGE CATEGORY ==========
//
//   Person Age: 35
//   Category: Adult
// ============================================================
