// ============================================================
//  FILE: 01_Introduction_and_PrintStatement.cpp
//  TOPIC: C++ Introduction & Print Statement (cout)
//  READ the .md file FIRST, then come here!
// ============================================================

// STEP 1: Include the iostream library
//         This library gives us "cout" to print on screen
#include <iostream>

// STEP 2: "using namespace std" is a shortcut
//         Without this, you would have to write "std::cout" every time
//         With this, you can just write "cout"
using namespace std;

// STEP 3: main() function — THIS is where the program starts
//         "int" means this function returns a number (we return 0 at the end)
int main()
{
    // --------------------------------------------------------
    // EXAMPLE 1: Hello World
    // The most basic print statement in C++
    // --------------------------------------------------------
    cout << "Hello, World!" << endl;
    // What happened?
    //   cout       → print to screen
    //   <<         → insertion operator (pushes text to screen)
    //   "Hello, World!" → the text we want to print
    //   endl       → move to the next line

    // --------------------------------------------------------
    // EXAMPLE 2: Printing a Number
    // Numbers do NOT need double quotes
    // --------------------------------------------------------
    cout << 42 << endl;
    // Output: 42

    // --------------------------------------------------------
    // EXAMPLE 3: Printing Text and a Number Together
    // We chain multiple << operators
    // --------------------------------------------------------
    cout << "My favorite number is: " << 7 << endl;
    // Output: My favorite number is: 7

    // --------------------------------------------------------
    // EXAMPLE 4: Using "\n" instead of endl
    // "\n" is faster than endl (no buffer flush)
    // Both do the same thing: move to a new line
    // --------------------------------------------------------
    cout << "Line 1 — using endl" << endl;
    cout << "Line 2 — using backslash n" << "\n";
    cout << "Line 3 — also backslash n" << "\n";

    // --------------------------------------------------------
    // EXAMPLE 5: Printing Multiple Things in One Statement
    // One cout can print many things — just keep adding <<
    // --------------------------------------------------------
    cout << "Name: " << "Abhai" << " | " << "Age: " << 20 << "\n";
    // Output: Name: Abhai | Age: 20

    // --------------------------------------------------------
    // EXAMPLE 6: Printing a Simple Math Result
    // C++ can do math directly inside cout
    // --------------------------------------------------------
    cout << "2 + 3 = " << 2 + 3 << "\n";
    // Output: 2 + 3 = 5

    // --------------------------------------------------------
    // STEP 4: return 0
    // This tells the computer: "Program finished successfully"
    //   0 = success
    //   anything else = error
    // --------------------------------------------------------
    return 0;
}

// ============================================================
// EXPECTED OUTPUT when you run this program:
//
//   Hello, World!
//   42
//   My favorite number is: 7
//   Line 1 — using endl
//   Line 2 — using backslash n
//   Line 3 — also backslash n
//   Name: Abhai | Age: 20
//   2 + 3 = 5
// ============================================================
