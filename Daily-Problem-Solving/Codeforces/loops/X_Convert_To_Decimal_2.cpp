/*
  X. Convert To Decimal 2 — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic X_Convert_To_Decimal_2.cpp -o run
      ./run
*/


/*
=====================================================================
  X. Convert To Decimal 2
=====================================================================

  Statement
    For each number N:

      1. write N in binary
      2. count how many 1-bits it has
      3. take a binary number made of exactly that many 1-bits and
         print it as a decimal number

    10 is 1010 in binary, which has two 1s -> "11" -> 3.
    7 is 111, three 1s -> "111" -> 7.
    8 is 1000, one 1 -> "1" -> 1.

  Input
    First line : T (1 <= T <= 10) — number of test cases
    Next T lines: one number N (1 <= N <= 2^31 - 1)

  Output
    One line per test case — the decimal value described above.

  Example
    Input:
        3
        10
        7
        8
    Output:
        3
        7
        1

  Idea — two loops, no binary string needed
    Loop 1: while n > 0, count `n % 2 == 1` and halve n — the
    remainders ARE the binary digits, so this counts the 1s.
    Loop 2: start from 0 and repeat `ans = ans * 2 + 1` exactly
    `ones` times — that builds 1, 11, 111, ... , whose value is
    2^ones - 1.

  Note
    - Nothing is stored as a string: counting and rebuilding are
      separate passes, and the original N is consumed by the first
      loop (it is not needed again).
    - `ones` never exceeds 31, so ans fits comfortably in long long —
      the largest case is 2^31 - 1.
    - The same count can be written with `__builtin_popcount(n)` or
      `bitset<32>(n).count()`; the manual loop is the "understand it
      first" version.
    - Because of the second loop, the answer is always 2^ones - 1:
      the problem is really "count the 1-bits, then compute
      2^count - 1".
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int t;
      cin >> t;

      while (t--)
      {
            long long n;
            cin >> n;

            // Step 1: Count 1s in binary representation
            int ones = 0;
            while (n > 0)
            {
                  if (n % 2 == 1)
                  {
                        ones++;
                  }
                  n = n / 2;
            }

            // Step 2: Build decimal value from 'ones' count of 1s
            long long ans = 0;
            for (int i = 0; i < ones; i++)
            {
                  ans = ans * 2 + 1;
            }

            cout << ans << "\n";
      }

      return 0;
}
*/
