// ============================================================
//  FILE: 07_SwitchStatement.cpp
//  TOPIC: Switch Statement
//  READ the .md file FIRST, then come here!
// ============================================================

#include <iostream>
using namespace std;

int main()
{
    // --------------------------------------------------------
    // EXAMPLE 1: Basic Switch — Day of the Week
    // switch checks ONE variable against many values
    // --------------------------------------------------------
    cout << "========== BASIC SWITCH (Day) ==========\n\n";

    int day = 3;                    // Wednesday
    cout << "Day number: " << day << "\n";

    switch (day)                    // check the value of 'day'
    {
        case 1:                     // is day == 1?
            cout << "Monday\n";
            break;                  // STOP — exit switch

        case 2:                     // is day == 2?
            cout << "Tuesday\n";
            break;

        case 3:                     // is day == 3? → YES
            cout << "Wednesday\n";  // ← This runs
            break;                  // STOP

        case 4:
            cout << "Thursday\n";
            break;

        case 5:
            cout << "Friday\n";
            break;

        default:                    // if no case matched
            cout << "Weekend\n";
    }
    cout << "\n";

    // --------------------------------------------------------
    // EXAMPLE 2: default — When No Case Matches
    // --------------------------------------------------------
    cout << "========== DEFAULT CASE ==========\n\n";

    int day2 = 7;                   // Sunday — no case for 7
    cout << "Day number: " << day2 << "\n";

    switch (day2)
    {
        case 1:  cout << "Monday\n";     break;
        case 2:  cout << "Tuesday\n";    break;
        case 3:  cout << "Wednesday\n";  break;
        case 4:  cout << "Thursday\n";   break;
        case 5:  cout << "Friday\n";     break;
        default: cout << "Weekend\n";    // ← day2=7, no case matched, default runs
    }
    cout << "\n";

    // --------------------------------------------------------
    // EXAMPLE 3: Fall-Through — What happens WITHOUT break
    // This is important to understand!
    // --------------------------------------------------------
    cout << "========== FALL-THROUGH (No break) ==========\n\n";

    int num = 2;
    cout << "num = " << num << "\n";
    cout << "Output: ";

    switch (num)
    {
        case 1:
            cout << "One ";         // skipped (num != 1)

        case 2:
            cout << "Two ";         // ← matches, prints "Two"
            // NO break here!       // falls through to case 3

        case 3:
            cout << "Three ";       // prints "Three" (fell through)
            // NO break here!       // falls through to default

        default:
            cout << "Default";      // prints "Default" (fell through)
    }
    cout << "\n\n";
    // Output: Two Three Default  (everything below the match ran)

    // --------------------------------------------------------
    // EXAMPLE 4: Fall-Through ON PURPOSE — Grouping Cases
    // Multiple cases sharing the same code
    // --------------------------------------------------------
    cout << "========== FALL-THROUGH ON PURPOSE ==========\n\n";

    int dayNum = 6;                 // Saturday
    cout << "Day number: " << dayNum << "\n";

    switch (dayNum)
    {
        case 1:                     // Monday
        case 2:                     // Tuesday
        case 3:                     // Wednesday
        case 4:                     // Thursday
        case 5:                     // Friday
            // cases 1-5 all fall into this ONE block
            cout << "It is a Weekday.\n";
            break;                  // stop after printing

        case 6:                     // Saturday
        case 7:                     // Sunday
            // cases 6 and 7 fall into this ONE block
            cout << "It is a Weekend!\n";  // ← dayNum=6, prints this
            break;

        default:
            cout << "Invalid day number.\n";
    }
    cout << "\n";

    // --------------------------------------------------------
    // EXAMPLE 5: Switch with char
    // Works with characters too — use single quotes
    // --------------------------------------------------------
    cout << "========== SWITCH WITH CHAR ==========\n\n";

    char grade = 'B';
    cout << "Grade: " << grade << "\n";

    switch (grade)
    {
        case 'A':
            cout << "Result: Excellent!\n";
            break;

        case 'B':                           // grade == 'B' → YES
            cout << "Result: Good Job!\n";  // ← This runs
            break;

        case 'C':
            cout << "Result: Average.\n";
            break;

        case 'D':
            cout << "Result: Below Average.\n";
            break;

        case 'F':
            cout << "Result: Failed.\n";
            break;

        default:
            cout << "Result: Invalid Grade.\n";
    }
    cout << "\n";

    // --------------------------------------------------------
    // EXAMPLE 6: Real World — Menu System
    // A typical use case for switch
    // --------------------------------------------------------
    cout << "========== MENU SYSTEM ==========\n\n";

    // Simulating a menu choice (in real code, user would type this)
    int choice = 2;

    cout << "Menu:\n";
    cout << "  1. View Profile\n";
    cout << "  2. Edit Profile\n";
    cout << "  3. Delete Account\n";
    cout << "  4. Logout\n";
    cout << "Your choice: " << choice << "\n\n";

    switch (choice)
    {
        case 1:
            cout << "Opening your profile...\n";
            break;

        case 2:
            cout << "Opening edit page...\n";   // ← choice=2, this runs
            break;

        case 3:
            cout << "Are you sure? Account deleted.\n";
            break;

        case 4:
            cout << "Logging out...\n";
            break;

        default:
            cout << "Invalid choice. Please pick 1-4.\n";
    }
    cout << "\n";

    // --------------------------------------------------------
    // EXAMPLE 7: Switch with enum
    // enum + switch is a very common pattern
    // --------------------------------------------------------
    cout << "========== SWITCH WITH ENUM ==========\n\n";

    // Define an enum for seasons
    enum Season { SPRING, SUMMER, AUTUMN, WINTER };
    // SPRING=0, SUMMER=1, AUTUMN=2, WINTER=3

    Season current = AUTUMN;        // set current season
    cout << "Season value: " << current << "\n";  // prints 2

    switch (current)
    {
        case SPRING:
            cout << "Season: Spring — Flowers blooming!\n";
            break;

        case SUMMER:
            cout << "Season: Summer — Hot days!\n";
            break;

        case AUTUMN:                                    // current == AUTUMN → YES
            cout << "Season: Autumn — Leaves falling!\n"; // ← This runs
            break;

        case WINTER:
            cout << "Season: Winter — Cold and snow!\n";
            break;
    }

    return 0;
}

// ============================================================
// EXPECTED OUTPUT:
//
//   ========== BASIC SWITCH (Day) ==========
//
//   Day number: 3
//   Wednesday
//
//   ========== DEFAULT CASE ==========
//
//   Day number: 7
//   Weekend
//
//   ========== FALL-THROUGH (No break) ==========
//
//   num = 2
//   Output: Two Three Default
//
//   ========== FALL-THROUGH ON PURPOSE ==========
//
//   Day number: 6
//   It is a Weekend!
//
//   ========== SWITCH WITH CHAR ==========
//
//   Grade: B
//   Result: Good Job!
//
//   ========== MENU SYSTEM ==========
//
//   Menu:
//     1. View Profile
//     2. Edit Profile
//     3. Delete Account
//     4. Logout
//   Your choice: 2
//
//   Opening edit page...
//
//   ========== SWITCH WITH ENUM ==========
//
//   Season value: 2
//   Season: Autumn — Leaves falling!
// ============================================================
