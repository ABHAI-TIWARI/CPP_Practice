// ============================================================
//  FILE: 03_AllDataTypes.cpp
//  TOPIC: Basic, Derived & User-Defined Data Types
//  READ the .md file FIRST, then come here!
// ============================================================

#include <iostream>
#include <string>
using namespace std;

// ============================================================
//  USER-DEFINED TYPES are declared OUTSIDE main()
//  (before they are used)
// ============================================================

// --- struct: a group of different variables ---
struct Student {
    string name;
    int    age;
    float  gpa;
    char   grade;
};

// --- enum: named constants (numbers with names) ---
enum Day { MON, TUE, WED, THU, FRI, SAT, SUN };
// MON=0, TUE=1, WED=2, THU=3, FRI=4, SAT=5, SUN=6

// --- enum with custom values ---
enum HttpStatus { OK = 200, NOT_FOUND = 404, SERVER_ERROR = 500 };

// --- class: like struct but with public/private ---
class Car {
public:                         // public = anyone can access
    string brand;
    int    year;

    void displayInfo()          // a function inside the class
    {
        cout << "Brand: " << brand << ", Year: " << year << "\n";
    }

private:                        // private = only this class can access
    int secretEngineId = 9999;  // outsiders cannot touch this
};

// --- union: all fields share the same memory ---
union NumberBox {
    int   intVal;
    float floatVal;
    char  charVal;
};
// Size = size of the LARGEST member (float or int = 4 bytes)

// --- typedef: give a new name to an existing type ---
typedef int    Score;
typedef string Name;


// ============================================================
//  main() — Everything runs from here
// ============================================================
int main()
{
    // --------------------------------------------------------
    // PART 1: BASIC (FUNDAMENTAL) DATA TYPES
    // --------------------------------------------------------
    cout << "========== BASIC DATA TYPES ==========\n\n";

    // --- 1A: Integer family ---
    short     smallNum  = 100;
    int       normalNum = 50000;
    long      bigNum    = 1000000;
    long long hugeNum   = 9000000000LL;     // LL suffix for long long

    cout << "--- Integer Types ---\n";
    cout << "short:     " << smallNum  << "  (size: " << sizeof(short)     << " bytes)\n";
    cout << "int:       " << normalNum << "  (size: " << sizeof(int)       << " bytes)\n";
    cout << "long:      " << bigNum    << "  (size: " << sizeof(long)      << " bytes)\n";
    cout << "long long: " << hugeNum   << " (size: " << sizeof(long long)  << " bytes)\n\n";
    // sizeof() tells you how many bytes a type uses in memory

    // --- 1B: Floating point family ---
    float       price      = 99.99f;
    double      pi         = 3.14159265358979;
    long double exactPi    = 3.14159265358979323846L;   // L suffix

    cout << "--- Floating Point Types ---\n";
    cout << "float:       " << price   << "  (size: " << sizeof(float)       << " bytes)\n";
    cout << "double:      " << pi      << " (size: " << sizeof(double)      << " bytes)\n";
    cout << "long double: " << exactPi << " (size: " << sizeof(long double) << " bytes)\n\n";

    // --- 1C: char and bool ---
    char  letter = 'A';
    bool  flag   = true;

    cout << "--- char & bool ---\n";
    cout << "char:  " << letter << "  (ASCII value: " << (int)letter << ")\n";
    // (int)letter  →  converts 'A' to its number: 65
    cout << "bool:  " << flag   << "  (1=true, 0=false)\n\n";

    // --------------------------------------------------------
    // PART 2: DERIVED DATA TYPES
    // --------------------------------------------------------
    cout << "========== DERIVED DATA TYPES ==========\n\n";

    // --- 2A: ARRAY — a list of same-type values ---
    int scores[5] = {85, 92, 78, 95, 88};
    // scores[0]=85, scores[1]=92, scores[2]=78, scores[3]=95, scores[4]=88
    // Index starts at 0!

    cout << "--- Array ---\n";
    cout << "scores[0] = " << scores[0] << "\n";
    cout << "scores[1] = " << scores[1] << "\n";
    cout << "scores[2] = " << scores[2] << "\n";
    cout << "scores[3] = " << scores[3] << "\n";
    cout << "scores[4] = " << scores[4] << "\n\n";

    // --- 2B: POINTER — stores the ADDRESS of a variable ---
    int  age     = 20;
    int *agePtr  = &age;          // &age = address of age
    // agePtr now holds WHERE age is stored in memory

    cout << "--- Pointer ---\n";
    cout << "Value of age:         " << age     << "\n";     // 20
    cout << "Address of age (&):   " << &age    << "\n";     // 0x...
    cout << "Pointer holds:        " << agePtr  << "\n";     // same 0x...
    cout << "Value via pointer (*): " << *agePtr << "\n\n";  // 20
    // * in front of pointer = "give me the VALUE at that address"

    // --- 2C: REFERENCE — another name for the same variable ---
    int  salary  = 50000;
    int &salRef  = salary;        // salRef is an ALIAS for salary

    cout << "--- Reference ---\n";
    cout << "salary before: " << salary << "\n";   // 50000
    salRef = 60000;                                 // change via reference
    cout << "salary after:  " << salary << "\n\n"; // 60000 — it changed!
    // Changing salRef changed salary because they are the SAME variable

    // --------------------------------------------------------
    // PART 3: USER-DEFINED DATA TYPES
    // --------------------------------------------------------
    cout << "========== USER-DEFINED DATA TYPES ==========\n\n";

    // --- 3A: STRUCT ---
    Student s1;                  // create a Student variable
    s1.name  = "Abhai";         // dot (.) accesses each field
    s1.age   = 20;
    s1.gpa   = 3.85f;
    s1.grade = 'A';

    cout << "--- Struct (Student) ---\n";
    cout << "Name:  " << s1.name  << "\n";
    cout << "Age:   " << s1.age   << "\n";
    cout << "GPA:   " << s1.gpa   << "\n";
    cout << "Grade: " << s1.grade << "\n\n";

    // --- 3B: ENUM ---
    Day today = WED;             // WED = 2 (auto-numbered from 0)

    cout << "--- Enum (Day) ---\n";
    cout << "Today is day number: " << today << "\n";   // prints 2
    cout << "(0=MON, 1=TUE, 2=WED, 3=THU, 4=FRI, 5=SAT, 6=SUN)\n\n";

    // enum with custom values
    HttpStatus code = NOT_FOUND;
    cout << "--- Enum (HttpStatus) ---\n";
    cout << "HTTP Status Code: " << code << "\n\n";     // prints 404

    // --- 3C: CLASS ---
    Car myCar;                   // create a Car object
    myCar.brand = "Toyota";     // access public members with dot
    myCar.year  = 2023;

    cout << "--- Class (Car) ---\n";
    myCar.displayInfo();         // call the function inside the class
    // myCar.secretEngineId = 123;  ← THIS would give an ERROR
    //                                 because secretEngineId is private
    cout << "\n";

    // --- 3D: UNION ---
    NumberBox box;
    // Only ONE field is valid at a time — the last one you set

    box.intVal = 42;
    cout << "--- Union (NumberBox) ---\n";
    cout << "Set intVal = 42\n";
    cout << "intVal:   " << box.intVal << "\n";

    box.floatVal = 3.14f;       // now intVal is OVERWRITTEN
    cout << "Set floatVal = 3.14\n";
    cout << "floatVal: " << box.floatVal << "\n";
    cout << "Union size: " << sizeof(box) << " bytes\n\n";
    // Size = largest member only (not all added together)

    // --- 3E: TYPEDEF ---
    Score  marks = 95;           // Score is just another name for int
    Name   first = "Abhai";     // Name is just another name for string

    cout << "--- Typedef ---\n";
    cout << "Score (typedef int):    " << marks << "\n";
    cout << "Name  (typedef string): " << first << "\n";

    return 0;
}

// ============================================================
// EXPECTED OUTPUT:
//
//   ========== BASIC DATA TYPES ==========
//
//   --- Integer Types ---
//   short:     100  (size: 2 bytes)
//   int:       50000  (size: 4 bytes)
//   long:      1000000  (size: 4 bytes)
//   long long: 9000000000 (size: 8 bytes)
//
//   --- Floating Point Types ---
//   float:       99.99  (size: 4 bytes)
//   double:      3.14159 (size: 8 bytes)
//   long double: 3.14159 (size: 12 bytes)
//
//   --- char & bool ---
//   char:  A  (ASCII value: 65)
//   bool:  1  (1=true, 0=false)
//
//   ========== DERIVED DATA TYPES ==========
//
//   --- Array ---
//   scores[0] = 85
//   scores[1] = 92
//   scores[2] = 78
//   scores[3] = 95
//   scores[4] = 88
//
//   --- Pointer ---
//   Value of age:          20
//   Address of age (&):    0x...
//   Pointer holds:         0x...
//   Value via pointer (*): 20
//
//   --- Reference ---
//   salary before: 50000
//   salary after:  60000
//
//   ========== USER-DEFINED DATA TYPES ==========
//
//   --- Struct (Student) ---
//   Name:  Abhai
//   Age:   20
//   GPA:   3.85
//   Grade: A
//
//   --- Enum (Day) ---
//   Today is day number: 2
//   (0=MON, 1=TUE, 2=WED, 3=THU, 4=FRI, 5=SAT, 6=SUN)
//
//   --- Enum (HttpStatus) ---
//   HTTP Status Code: 404
//
//   --- Class (Car) ---
//   Brand: Toyota, Year: 2023
//
//   --- Union (NumberBox) ---
//   Set intVal = 42
//   intVal:   42
//   Set floatVal = 3.14
//   floatVal: 3.14
//   Union size: 4 bytes
//
//   --- Typedef ---
//   Score (typedef int):    95
//   Name  (typedef string): Abhai
// ============================================================
