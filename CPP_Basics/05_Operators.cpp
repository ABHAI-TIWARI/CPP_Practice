// ============================================================
//  FILE: 05_Operators.cpp
//  TOPIC: Operators in C++
//  READ the .md file FIRST, then come here!
// ============================================================

#include <iostream>
using namespace std;

int main()
{
    // --------------------------------------------------------
    // PART 1: ARITHMETIC OPERATORS
    //         +  -  *  /  %
    // --------------------------------------------------------
    cout << "========== ARITHMETIC OPERATORS ==========\n\n";

    int a = 10;
    int b = 3;

    cout << "a = " << a << ",  b = " << b << "\n\n";

    cout << "a + b = " << a + b << "\n";     // 10 + 3  = 13
    cout << "a - b = " << a - b << "\n";     // 10 - 3  = 7
    cout << "a * b = " << a * b << "\n";     // 10 * 3  = 30
    cout << "a / b = " << a / b << "\n";     // 10 / 3  = 3  (integer division!)
    cout << "a % b = " << a % b << "\n\n";   // 10 % 3  = 1  (remainder)

    // --- Integer Division vs Float Division ---
    // int / int  →  cuts off the decimal
    // To get decimals, make one of them a float/double
    cout << "--- Integer vs Float Division ---\n";
    cout << "10 / 3     = " << 10 / 3       << "\n";     // 3 (decimal cut off)
    cout << "10.0 / 3   = " << 10.0 / 3     << "\n";     // 3.33333 (decimal kept)
    cout << "10 / 3.0   = " << 10 / 3.0     << "\n\n";   // 3.33333 (decimal kept)

    // --- Modulus (%) — the remainder ---
    cout << "--- Modulus (Remainder) ---\n";
    cout << "10 % 3 = " << 10 % 3 << "\n";   // 1  (10 = 3*3 + 1)
    cout << " 7 % 2 = " << 7 % 2  << "\n";   // 1  (7  = 2*3 + 1)
    cout << " 9 % 3 = " << 9 % 3  << "\n";   // 0  (9  = 3*3 + 0) — perfectly divisible
    cout << "--- Even/Odd Check using % ---\n";
    cout << "8 % 2 = " << 8 % 2 << "  → 8 is even\n";
    cout << "7 % 2 = " << 7 % 2 << "  → 7 is odd\n\n";
    // Rule: if num % 2 == 0 → even, if num % 2 == 1 → odd

    // --------------------------------------------------------
    // PART 2: ASSIGNMENT OPERATORS
    //         =  +=  -=  *=  /=  %=
    // --------------------------------------------------------
    cout << "========== ASSIGNMENT OPERATORS ==========\n\n";

    int x = 10;
    cout << "Start:  x = " << x << "\n";     // 10

    x += 5;     // same as: x = x + 5
    cout << "x += 5  →  x = " << x << "\n";  // 15

    x -= 3;     // same as: x = x - 3
    cout << "x -= 3  →  x = " << x << "\n";  // 12

    x *= 2;     // same as: x = x * 2
    cout << "x *= 2  →  x = " << x << "\n";  // 24

    x /= 4;     // same as: x = x / 4
    cout << "x /= 4  →  x = " << x << "\n";  // 6

    x %= 4;     // same as: x = x % 4
    cout << "x %= 4  →  x = " << x << "\n\n";// 2

    // --------------------------------------------------------
    // PART 3: INCREMENT & DECREMENT
    //         ++  --  (pre and post)
    // --------------------------------------------------------
    cout << "========== INCREMENT & DECREMENT ==========\n\n";

    int num = 5;
    cout << "Start: num = " << num << "\n\n"; // 5

    // --- POST-increment: use first, THEN add 1 ---
    cout << "--- Post-Increment (num++) ---\n";
    cout << "num++ prints: " << num++ << "\n";   // prints 5, THEN num becomes 6
    cout << "num after:    " << num   << "\n\n"; // 6

    // --- PRE-increment: add 1 first, THEN use ---
    cout << "--- Pre-Increment (++num) ---\n";
    cout << "++num prints: " << ++num << "\n";   // num becomes 7, prints 7
    cout << "num after:    " << num   << "\n\n"; // 7

    // --- POST-decrement: use first, THEN subtract 1 ---
    cout << "--- Post-Decrement (num--) ---\n";
    cout << "num-- prints: " << num-- << "\n";   // prints 7, THEN num becomes 6
    cout << "num after:    " << num   << "\n\n"; // 6

    // --- PRE-decrement: subtract 1 first, THEN use ---
    cout << "--- Pre-Decrement (--num) ---\n";
    cout << "--num prints: " << --num << "\n";   // num becomes 5, prints 5
    cout << "num after:    " << num   << "\n\n"; // 5

    // --------------------------------------------------------
    // PART 4: COMPARISON OPERATORS
    //         ==  !=  <  >  <=  >=
    // These return true (1) or false (0)
    // --------------------------------------------------------
    cout << "========== COMPARISON OPERATORS ==========\n\n";

    int p = 10;
    int q = 20;
    cout << "p = " << p << ",  q = " << q << "\n\n";

    cout << "p == q  →  " << (p == q) << "\n";   // 0 (false) — 10 is not 20
    cout << "p != q  →  " << (p != q) << "\n";   // 1 (true)  — 10 is not equal to 20
    cout << "p < q   →  " << (p < q)  << "\n";   // 1 (true)  — 10 is less than 20
    cout << "p > q   →  " << (p > q)  << "\n";   // 0 (false) — 10 is not greater than 20
    cout << "p <= q  →  " << (p <= q) << "\n";   // 1 (true)  — 10 is less than or equal to 20
    cout << "p >= q  →  " << (p >= q) << "\n\n"; // 0 (false) — 10 is not >= 20

    // --- Same value comparison ---
    int m = 10;
    int n = 10;
    cout << "m = " << m << ",  n = " << n << "\n";
    cout << "m == n  →  " << (m == n) << "\n";   // 1 (true)
    cout << "m <= n  →  " << (m <= n) << "\n";   // 1 (true) — equal counts for <=
    cout << "m >= n  →  " << (m >= n) << "\n\n"; // 1 (true) — equal counts for >=

    // --------------------------------------------------------
    // PART 5: LOGICAL OPERATORS
    //         &&  ||  !
    // --------------------------------------------------------
    cout << "========== LOGICAL OPERATORS ==========\n\n";

    bool isStudent   = true;
    bool hasPassed   = true;
    bool hasLicense  = false;

    cout << "isStudent  = " << isStudent  << "\n";   // 1 (true)
    cout << "hasPassed  = " << hasPassed  << "\n";   // 1 (true)
    cout << "hasLicense = " << hasLicense << "\n\n"; // 0 (false)

    // --- AND (&&) — BOTH must be true ---
    cout << "--- AND (&&) ---\n";
    cout << "isStudent && hasPassed   →  " << (isStudent && hasPassed)   << "\n"; // 1 (true && true)
    cout << "isStudent && hasLicense  →  " << (isStudent && hasLicense)  << "\n\n";// 0 (true && false)

    // --- OR (||) — At least ONE must be true ---
    cout << "--- OR (||) ---\n";
    cout << "hasPassed || hasLicense  →  " << (hasPassed || hasLicense)  << "\n"; // 1 (true || false)
    cout << "hasLicense || hasLicense →  " << (hasLicense || hasLicense) << "\n\n";// 0 (false || false)

    // --- NOT (!) — Flips the value ---
    cout << "--- NOT (!) ---\n";
    cout << "!isStudent   →  " << (!isStudent)   << "\n";   // 0 (flipped true to false)
    cout << "!hasLicense  →  " << (!hasLicense)  << "\n\n"; // 1 (flipped false to true)

    // --------------------------------------------------------
    // PART 6: PRECEDENCE — Who runs first?
    // * / % run BEFORE + -
    // Use ( ) to force the order you want
    // --------------------------------------------------------
    cout << "========== PRECEDENCE ==========\n\n";

    cout << "2 + 3 * 4      = " << 2 + 3 * 4     << "\n";   // 14 (multiply first: 3*4=12, then 2+12)
    cout << "(2 + 3) * 4    = " << (2 + 3) * 4   << "\n";   // 20 (parentheses: 2+3=5, then 5*4)
    cout << "10 - 2 * 3     = " << 10 - 2 * 3    << "\n";   // 4  (multiply first: 2*3=6, then 10-6)
    cout << "10 / 2 + 3     = " << 10 / 2 + 3    << "\n";   // 8  (divide first: 10/2=5, then 5+3)
    cout << "10 % 3 + 1     = " << 10 % 3 + 1    << "\n";   // 2  (modulus first: 10%3=1, then 1+1)

    return 0;
}

// ============================================================
// EXPECTED OUTPUT:
//
//   ========== ARITHMETIC OPERATORS ==========
//
//   a = 10,  b = 3
//
//   a + b = 13
//   a - b = 7
//   a * b = 30
//   a / b = 3
//   a % b = 1
//
//   --- Integer vs Float Division ---
//   10 / 3     = 3
//   10.0 / 3   = 3.33333
//   10 / 3.0   = 3.33333
//
//   --- Modulus (Remainder) ---
//   10 % 3 = 1
//    7 % 2 = 1
//    9 % 3 = 0
//   --- Even/Odd Check using % ---
//   8 % 2 = 0  → 8 is even
//   7 % 2 = 1  → 7 is odd
//
//   ========== ASSIGNMENT OPERATORS ==========
//
//   Start:  x = 10
//   x += 5  →  x = 15
//   x -= 3  →  x = 12
//   x *= 2  →  x = 24
//   x /= 4  →  x = 6
//   x %= 4  →  x = 2
//
//   ========== INCREMENT & DECREMENT ==========
//
//   Start: num = 5
//
//   --- Post-Increment (num++) ---
//   num++ prints: 5
//   num after:    6
//
//   --- Pre-Increment (++num) ---
//   ++num prints: 7
//   num after:    7
//
//   --- Post-Decrement (num--) ---
//   num-- prints: 7
//   num after:    6
//
//   --- Pre-Decrement (--num) ---
//   --num prints: 5
//   num after:    5
//
//   ========== COMPARISON OPERATORS ==========
//
//   p = 10,  q = 20
//
//   p == q  →  0
//   p != q  →  1
//   p < q   →  1
//   p > q   →  0
//   p <= q  →  1
//   p >= q  →  0
//
//   m = 10,  n = 10
//   m == n  →  1
//   m <= n  →  1
//   m >= n  →  1
//
//   ========== LOGICAL OPERATORS ==========
//
//   isStudent  = 1
//   hasPassed  = 1
//   hasLicense = 0
//
//   --- AND (&&) ---
//   isStudent && hasPassed   →  1
//   isStudent && hasLicense  →  0
//
//   --- OR (||) ---
//   hasPassed || hasLicense  →  1
//   hasLicense || hasLicense →  0
//
//   --- NOT (!) ---
//   !isStudent   →  0
//   !hasLicense  →  1
//
//   ========== PRECEDENCE ==========
//
//   2 + 3 * 4      = 14
//   (2 + 3) * 4    = 20
//   10 - 2 * 3     = 4
//   10 / 2 + 3     = 8
//   10 % 3 + 1     = 2
// ============================================================
