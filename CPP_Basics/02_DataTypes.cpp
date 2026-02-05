// ============================================================
//  FILE: 02_DataTypes.cpp
//  TOPIC: Data Types in C++
//  READ the .md file FIRST, then come here!
// ============================================================

#include <iostream>   // for cout
#include <string>     // for string data type — needed!
using namespace std;

int main()
{
    // --------------------------------------------------------
    // EXAMPLE 1: int — Whole Numbers
    // int stores integers (no decimals)
    // --------------------------------------------------------
    int age        = 20;
    int score      = 150;
    int temperature = -5;       // negative numbers are fine

    cout << "--- int (Whole Numbers) ---" << "\n";
    cout << "Age: "         << age         << "\n";
    cout << "Score: "       << score       << "\n";
    cout << "Temperature: " << temperature << "\n\n";
    // \n\n  →  prints TWO new lines (adds a blank line)

    // --------------------------------------------------------
    // EXAMPLE 2: float — Decimal Numbers
    // float stores decimals but with limited precision
    // --------------------------------------------------------
    float price   = 99.99f;     // 'f' tells C++ this is a float
    float weight  = 72.5f;

    cout << "--- float (Decimal Numbers) ---" << "\n";
    cout << "Price: "  << price  << "\n";
    cout << "Weight: " << weight << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 3: double — High Precision Decimals
    // double stores MORE decimal digits than float
    // --------------------------------------------------------
    double pi      = 3.14159265358979;
    double salary  = 55000.75;

    cout << "--- double (High Precision) ---" << "\n";
    cout << "Pi: "     << pi     << "\n";
    cout << "Salary: " << salary << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 4: float vs double — SEE the difference!
    // float keeps ~6 digits, double keeps ~15 digits
    // --------------------------------------------------------
    float  piFloat  = 3.14159265358979;   // float version
    double piDouble = 3.14159265358979;   // double version

    cout << "--- float vs double (Precision) ---" << "\n";
    cout << "Pi as float:  " << piFloat  << "\n";   // cuts off digits
    cout << "Pi as double: " << piDouble << "\n\n"; // keeps more digits

    // --------------------------------------------------------
    // EXAMPLE 5: char — A Single Character
    // Always use SINGLE quotes ' '
    // --------------------------------------------------------
    char grade  = 'A';
    char letter = 'z';
    char symbol = '!';

    cout << "--- char (Single Character) ---" << "\n";
    cout << "Grade: "  << grade  << "\n";
    cout << "Letter: " << letter << "\n";
    cout << "Symbol: " << symbol << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 6: bool — True or False
    // Only two values: true or false (lowercase!)
    // --------------------------------------------------------
    bool isStudent   = true;
    bool hasLicense  = false;

    cout << "--- bool (True/False) ---" << "\n";
    cout << "Is Student: "  << isStudent  << "\n";   // prints 1
    cout << "Has License: " << hasLicense << "\n\n"; // prints 0
    // Note: cout prints true as 1 and false as 0
    // That is normal C++ behavior

    // --------------------------------------------------------
    // EXAMPLE 7: string — A Full Word or Sentence
    // Always use DOUBLE quotes " "
    // Needs #include <string> at the top
    // --------------------------------------------------------
    string name = "Abhai Tiwari";
    string city = "New Delhi";

    cout << "--- string (Text) ---" << "\n";
    cout << "Name: " << name << "\n";
    cout << "City: " << city << "\n\n";

    // --------------------------------------------------------
    // EXAMPLE 8: REAL WORLD — All data types together
    // Imagine a Student Record
    // --------------------------------------------------------
    string  studentName = "Abhai";
    int     studentAge  = 20;
    float   gpa         = 3.8f;
    char    grade2      = 'A';
    bool    enrolled    = true;
    string  college     = "Delhi University";

    cout << "--- Student Record (All Types) ---" << "\n";
    cout << "Name:     " << studentName << "\n";
    cout << "Age:      " << studentAge  << "\n";
    cout << "GPA:      " << gpa         << "\n";
    cout << "Grade:    " << grade2      << "\n";
    cout << "Enrolled: " << enrolled    << "\n";   // 1 = true
    cout << "College:  " << college     << "\n";

    return 0;
}

// ============================================================
// EXPECTED OUTPUT:
//
//   --- int (Whole Numbers) ---
//   Age: 20
//   Score: 150
//   Temperature: -5
//
//   --- float (Decimal Numbers) ---
//   Price: 99.99
//   Weight: 72.5
//
//   --- double (High Precision) ---
//   Pi: 3.14159
//   Salary: 55000.8
//
//   --- float vs double (Precision) ---
//   Pi as float:  3.14159
//   Pi as double: 3.14159
//
//   --- char (Single Character) ---
//   Grade: A
//   Letter: z
//   Symbol: !
//
//   --- bool (True/False) ---
//   Is Student: 1
//   Has License: 0
//
//   --- string (Text) ---
//   Name: Abhai Tiwari
//   City: New Delhi
//
//   --- Student Record (All Types) ---
//   Name:     Abhai
//   Age:      20
//   GPA:      3.8
//   Grade:    A
//   Enrolled: 1
//   College:  Delhi University
// ============================================================
