// ============================================================
//  FILE: 09_UserInput.cpp
//  TOPIC: User Input with cin and getline
//  READ the .md file FIRST, then come here!
//
//  NOTE: This file requires USER INTERACTION
//        Run it and follow the prompts
// ============================================================

#include <iostream>
#include <string>
using namespace std;

int main()
{
    // --------------------------------------------------------
    // EXAMPLE 1: Basic Input — int
    // --------------------------------------------------------
    cout << "========== BASIC INPUT (int) ==========\n\n";

    int age;
    cout << "Enter your age: ";
    cin >> age;                      // waits for user to type a number

    cout << "You are " << age << " years old.\n\n";

    // --------------------------------------------------------
    // EXAMPLE 2: Multiple Data Types
    // --------------------------------------------------------
    cout << "========== MULTIPLE DATA TYPES ==========\n\n";

    float height;
    char  grade;

    cout << "Enter your height (in feet): ";
    cin >> height;

    cout << "Enter your grade (A/B/C/D/F): ";
    cin >> grade;

    cout << "\nYour height: " << height << " feet\n";
    cout << "Your grade: "  << grade  << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 3: Multiple Inputs — One cin
    // --------------------------------------------------------
    cout << "========== MULTIPLE INPUTS ==========\n\n";

    int x, y, z;
    cout << "Enter 3 numbers (separated by space): ";
    cin >> x >> y >> z;              // user types: 10 20 30

    cout << "You entered: " << x << ", " << y << ", " << z << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 4: cin with string — The Space Problem
    // --------------------------------------------------------
    cout << "========== STRING INPUT (cin) ==========\n\n";

    string firstName;
    cout << "Enter your first name: ";
    cin >> firstName;                // stops at space

    cout << "Hello, " << firstName << "!\n\n";
    // If user types "Abhai Tiwari", only "Abhai" is stored

    // --------------------------------------------------------
    // EXAMPLE 5: getline() — Full Line with Spaces
    // --------------------------------------------------------
    cout << "========== STRING INPUT (getline) ==========\n\n";

    // IMPORTANT: cin.ignore() to clear buffer from previous cin
    cin.ignore();                    // removes leftover \n from buffer

    string fullName;
    cout << "Enter your full name: ";
    getline(cin, fullName);          // reads the entire line

    cout << "Hello, " << fullName << "!\n\n";

    // --------------------------------------------------------
    // EXAMPLE 6: Mixing cin and getline — Using cin.ignore()
    // --------------------------------------------------------
    cout << "========== MIXING cin AND getline ==========\n\n";

    int studentAge;
    string studentName;

    cout << "Enter student age: ";
    cin >> studentAge;               // takes number, leaves \n in buffer

    cin.ignore();                    // ← CRITICAL! Removes the leftover \n

    cout << "Enter student full name: ";
    getline(cin, studentName);       // now it waits properly

    cout << "\nStudent Info:\n";
    cout << "  Name: " << studentName << "\n";
    cout << "  Age:  " << studentAge  << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 7: Input Validation — Check if input is valid
    // --------------------------------------------------------
    cout << "========== INPUT VALIDATION ==========\n\n";

    int userAge;
    cout << "Enter your age (must be positive): ";
    cin >> userAge;

    if (userAge <= 0)
    {
        cout << "Invalid age! Must be greater than 0.\n\n";
    }
    else
    {
        cout << "Valid age: " << userAge << "\n\n";
    }

    // --------------------------------------------------------
    // EXAMPLE 8: Loop Until Valid Input
    //            Keep asking until user enters correct value
    // --------------------------------------------------------
    cout << "========== RETRY UNTIL VALID ==========\n\n";

    int validAge;

    while (true)                     // infinite loop
    {
        cout << "Enter age (1-120): ";
        cin >> validAge;

        if (validAge >= 1 && validAge <= 120)
        {
            cout << "Age accepted: " << validAge << "\n";
            break;                   // valid — exit loop
        }
        else
        {
            cout << "Invalid! Try again.\n";
        }
    }
    cout << "\n";

    // --------------------------------------------------------
    // EXAMPLE 9: Real World — Simple Calculator
    // --------------------------------------------------------
    cout << "========== SIMPLE CALCULATOR ==========\n\n";

    double num1, num2;
    char operation;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter operation (+, -, *, /): ";
    cin >> operation;

    cout << "Enter second number: ";
    cin >> num2;

    double result;

    switch (operation)
    {
        case '+':
            result = num1 + num2;
            cout << num1 << " + " << num2 << " = " << result << "\n";
            break;

        case '-':
            result = num1 - num2;
            cout << num1 << " - " << num2 << " = " << result << "\n";
            break;

        case '*':
            result = num1 * num2;
            cout << num1 << " * " << num2 << " = " << result << "\n";
            break;

        case '/':
            if (num2 != 0)
            {
                result = num1 / num2;
                cout << num1 << " / " << num2 << " = " << result << "\n";
            }
            else
            {
                cout << "Error: Division by zero!\n";
            }
            break;

        default:
            cout << "Invalid operation!\n";
    }

    cout << "\nProgram finished. Thank you!\n";

    return 0;
}

// ============================================================
// SAMPLE RUN (what it looks like when you run this):
//
//   ========== BASIC INPUT (int) ==========
//
//   Enter your age: 20
//   You are 20 years old.
//
//   ========== MULTIPLE DATA TYPES ==========
//
//   Enter your height (in feet): 5.8
//   Enter your grade (A/B/C/D/F): A
//
//   Your height: 5.8 feet
//   Your grade: A
//
//   ========== MULTIPLE INPUTS ==========
//
//   Enter 3 numbers (separated by space): 10 20 30
//   You entered: 10, 20, 30
//
//   ========== STRING INPUT (cin) ==========
//
//   Enter your first name: Abhai
//   Hello, Abhai!
//
//   ========== STRING INPUT (getline) ==========
//
//   Enter your full name: Abhai Tiwari
//   Hello, Abhai Tiwari!
//
//   ========== MIXING cin AND getline ==========
//
//   Enter student age: 20
//   Enter student full name: Abhai Tiwari
//
//   Student Info:
//     Name: Abhai Tiwari
//     Age:  20
//
//   ========== INPUT VALIDATION ==========
//
//   Enter your age (must be positive): 25
//   Valid age: 25
//
//   ========== RETRY UNTIL VALID ==========
//
//   Enter age (1-120): 150
//   Invalid! Try again.
//   Enter age (1-120): 20
//   Age accepted: 20
//
//   ========== SIMPLE CALCULATOR ==========
//
//   Enter first number: 10
//   Enter operation (+, -, *, /): *
//   Enter second number: 5
//   10 * 5 = 50
//
//   Program finished. Thank you!
// ============================================================
