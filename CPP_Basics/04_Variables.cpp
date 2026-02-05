// ============================================================
//  FILE: 04_Variables.cpp
//  TOPIC: Variables in C++
//  READ the .md file FIRST, then come here!
// ============================================================

#include <iostream>
#include <string>
using namespace std;

// --------------------------------------------------------
// GLOBAL VARIABLE — declared OUTSIDE main()
// This variable can be accessed from ANYWHERE in the program
// --------------------------------------------------------
int globalCounter = 999;

int main()
{
    // --------------------------------------------------------
    // EXAMPLE 1: Declaration vs Initialization vs Assignment
    // --------------------------------------------------------
    cout << "========== DECLARE, INITIALIZE, ASSIGN ==========\n\n";

    int a;              // Declaration only — value is GARBAGE (do not print!)
    a = 10;             // Assignment — now a has a real value

    int b = 20;         // Initialization — declared AND value set together

    cout << "a (declared, then assigned): " << a << "\n";
    cout << "b (initialized directly):    " << b << "\n";

    b = 30;             // Assignment — changed b from 20 to 30
    cout << "b (after reassignment):      " << b << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 2: Naming — camelCase and snake_case
    // --------------------------------------------------------
    cout << "========== VARIABLE NAMING ==========\n\n";

    int    studentAge    = 22;          // camelCase
    float  student_gpa   = 3.75f;       // snake_case
    string firstName     = "Abhai";     // camelCase
    string last_name     = "Tiwari";    // snake_case
    bool   isEnrolled    = true;        // camelCase — starts with "is" for bools

    cout << "studentAge:   " << studentAge   << "\n";
    cout << "student_gpa:  " << student_gpa  << "\n";
    cout << "firstName:    " << firstName    << "\n";
    cout << "last_name:    " << last_name    << "\n";
    cout << "isEnrolled:   " << isEnrolled   << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 3: Constants — const keyword
    // These values CANNOT be changed after declaration
    // --------------------------------------------------------
    cout << "========== CONSTANTS ==========\n\n";

    const int    MAX_SCORE   = 100;
    const double PI          = 3.14159265358979;
    const string APP_NAME    = "MyApp";

    cout << "MAX_SCORE: " << MAX_SCORE  << "\n";
    cout << "PI:        " << PI         << "\n";
    cout << "APP_NAME:  " << APP_NAME   << "\n\n";

    // MAX_SCORE = 200;   // ← Uncomment this line to see the ERROR
    //                    //    "error: assignment of read-only variable"

    // --------------------------------------------------------
    // EXAMPLE 4: Multiple Variables — Shortcuts
    // --------------------------------------------------------
    cout << "========== MULTIPLE VARIABLES ==========\n\n";

    // Declare multiple variables of the same type in one line
    int x = 1, y = 2, z = 3;

    cout << "x = " << x << ",  y = " << y << ",  z = " << z << "\n";

    // Chain assignment — assign the SAME value to multiple variables
    // Reads right to left: z=10, then y=z, then x=y
    x = y = z = 10;

    cout << "After x = y = z = 10:\n";
    cout << "x = " << x << ",  y = " << y << ",  z = " << z << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 5: auto keyword — C++ guesses the type
    // --------------------------------------------------------
    cout << "========== AUTO KEYWORD ==========\n\n";

    auto autoAge    = 25;              // C++ sees 25     → int
    auto autoPrice  = 49.99;           // C++ sees 49.99  → double
    auto autoName   = string("Abhai"); // C++ sees string → string
    auto autoFlag   = true;            // C++ sees true   → bool

    cout << "autoAge   (int):    " << autoAge   << "\n";
    cout << "autoPrice (double): " << autoPrice << "\n";
    cout << "autoName  (string): " << autoName  << "\n";
    cout << "autoFlag  (bool):   " << autoFlag  << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 6: Scope — Local vs Global
    // globalCounter was declared OUTSIDE main (line 14)
    // --------------------------------------------------------
    cout << "========== SCOPE ==========\n\n";

    int localVar = 50;      // local to main — only exists inside main

    cout << "globalCounter (global): " << globalCounter << "\n";
    cout << "localVar      (local):  " << localVar      << "\n";

    // Inner block — creates its OWN scope
    {
        int innerVar = 100;     // only exists inside this { }
        cout << "innerVar  (inner block): " << innerVar << "\n";

        // We can STILL see localVar and globalCounter from here
        cout << "localVar  (from inner):  " << localVar      << "\n";
        cout << "globalCounter (from inner): " << globalCounter << "\n";
    }
    // innerVar is DEAD here — it no longer exists
    // cout << innerVar;  // ← Uncomment this to see the ERROR
    //                    //    "error: 'innerVar' was not declared in this scope"
    cout << "\n";

    // --------------------------------------------------------
    // EXAMPLE 7: Swapping Two Variables
    // --------------------------------------------------------
    cout << "========== SWAPPING ==========\n\n";

    int num1 = 10;
    int num2 = 20;

    cout << "Before swap: num1 = " << num1 << ",  num2 = " << num2 << "\n";

    // Step 1: Save num1 into a temporary variable
    int temp = num1;        // temp = 10

    // Step 2: Put num2's value into num1
    num1 = num2;            // num1 = 20

    // Step 3: Put temp (old num1) into num2
    num2 = temp;            // num2 = 10

    cout << "After swap:  num1 = " << num1 << ",  num2 = " << num2 << "\n";

    return 0;
}

// ============================================================
// EXPECTED OUTPUT:
//
//   ========== DECLARE, INITIALIZE, ASSIGN ==========
//
//   a (declared, then assigned): 10
//   b (initialized directly):    20
//   b (after reassignment):      30
//
//   ========== VARIABLE NAMING ==========
//
//   studentAge:   22
//   student_gpa:  3.75
//   firstName:    Abhai
//   last_name:    Tiwari
//   isEnrolled:   1
//
//   ========== CONSTANTS ==========
//
//   MAX_SCORE: 100
//   PI:        3.14159
//   APP_NAME:  MyApp
//
//   ========== MULTIPLE VARIABLES ==========
//
//   x = 1,  y = 2,  z = 3
//   After x = y = z = 10:
//   x = 10,  y = 10,  z = 10
//
//   ========== AUTO KEYWORD ==========
//
//   autoAge   (int):    25
//   autoPrice (double): 49.99
//   autoName  (string): Abhai
//   autoFlag  (bool):   1
//
//   ========== SCOPE ==========
//
//   globalCounter (global): 999
//   localVar      (local):  50
//   innerVar  (inner block): 100
//   localVar  (from inner):  50
//   globalCounter (from inner): 999
//
//   ========== SWAPPING ==========
//
//   Before swap: num1 = 10,  num2 = 20
//   After swap:  num1 = 20,  num2 = 10
// ============================================================
