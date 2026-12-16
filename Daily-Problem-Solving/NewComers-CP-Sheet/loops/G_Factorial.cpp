/*
  G. Factorial — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic G_Factorial.cpp -o run
      ./run
*/


/*
=====================================================================
  G. Factorial
=====================================================================

  Statement
    Given T numbers, print the factorial of each one.

    n! = 1 * 2 * ... * n, and 0! = 1 by definition.
    For example 5! = 1 * 2 * 3 * 4 * 5 = 120.

  Input
    First line : T (1 <= T <= 15) — number of test cases
    Next T lines: one number N (0 <= N <= 20)

  Output
    One line per test case — N!

  Example
    Input:
        2
        5
        3
    Output:
        120
        6

  Idea — one loop, one running product
    fact starts at 1 (not 0 — multiplying by 0 would give 0) and the
    loop multiplies it by 1, 2, ..., n. The loop never runs for
    n = 0, so 0! correctly stays 1.

  Note
    - long long is required: 20! = 2 432 902 008 176 640 000 is about
      2.4 * 10^18, far beyond a 32-bit int.
    - fact is declared INSIDE the test-case loop, so every case starts
      from 1 again.
    - The product is recomputed per test case. With T = 15 and
      N = 20 that is at most 300 multiplications — caching the
      factorials in an array would only matter for much bigger T.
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
            int n;
            cin >> n;

            long long fact = 1;
            for (int i = 1; i <= n; i++)
            {
                  fact *= i;
            }

            cout << fact << "\n";
      }

      return 0;
}
*/
