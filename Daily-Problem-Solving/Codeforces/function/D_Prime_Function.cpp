/*
  D. Prime Function — NewComers CP Sheet (Sheet #5, Functions)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic D_Prime_Function.cpp -o run
      ./run
*/


/*
=====================================================================
  D. Prime Function
=====================================================================

  Statement
    A prime number is greater than 1 and divisible only by 1 and
    itself. Given T numbers, decide for each one whether it is
    prime.
    The problem must be solved using a function, and without an
    array.

  Input
    First line : T (1 <= T <= 10^3) — number of test cases
    Next T lines: one number N (1 <= N <= 10^9)

  Output
    "YES" per prime, "NO" otherwise — one line per test case.

  Example
    Input:
        3
        2
        4
        8
    Output:
        YES
        NO
        NO

  Idea — the Sheet #2 primality test, now reusable
    `bool isPrime(long long n)` returns the answer instead of
    printing it, so main() can use it in a ternary. Divisors are
    tested only up to sqrt(n): `i * i <= n`.

    The three early returns handle the common cases before the loop:
    1 or less is not prime, 2 is prime, any other even number is not.

  Note
    - Because even numbers are rejected up front, the loop starts at
      3 and steps by 2 — half the checks of the Sheet #2 version.
    - `long long` is used because N reaches 10^9: `i * i` must not
      overflow while the loop tests divisors.
    - A function returning bool and a caller deciding the output text
      is the reusable shape — the same function works for any
      problem that needs a primality test.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

bool isPrime(long long n)
{
      if (n <= 1)
      {
            return false;
      }
      if (n == 2)
      {
            return true;
      }
      if (n % 2 == 0)
      {
            return false;
      }

      for (long long i = 3; i * i <= n; i += 2)
      {
            if (n % i == 0)
            {
                  return false;
            }
      }
      return true;
}

int main()
{
      int t;
      cin >> t;
      while (t--)
      {
            long long n;
            cin >> n;
            cout << (isPrime(n) ? "YES" : "NO") << "\n";
      }
      return 0;
}
*/
