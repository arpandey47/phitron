/*
  J. Primes from 1 to n — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic J_Primes_from_1_to_n.cpp -o run
      ./run
*/


/*
=====================================================================
  J. Primes from 1 to n
=====================================================================

  Statement
    Given a number N, print every prime number between 1 and N
    inclusive. A prime is greater than 1 and divisible only by 1
    and itself; 1 is not prime.

  Input
    One line: N (2 <= N <= 10^3)

  Output
    All primes <= N, separated by a space.

  Example
    Input:  10
    Output: 2 3 5 7

  Idea — one primality test inside another loop
    For each candidate i from 2 to N, run the same sqrt test used
    in problem H. If no divisor d with d * d <= i divides i, i is
    prime and gets printed.

  Note
    - Total work is roughly N * sqrt(N) — about 3 * 10^4 checks for
      N = 10^3, instant.
    - Printing i followed by a space leaves one trailing space; the
      judge ignores trailing whitespace.
    - For much larger N (10^6 and up) this double loop is too slow
      and a sieve would be the answer.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;

      for (int i = 2; i <= n; i++)
      {
            bool is_prime = true;
            for (int d = 2; d * d <= i; d++)
            {
                  if (i % d == 0)
                  {
                        is_prime = false;
                        break;
                  }
            }
            if (is_prime)
            {
                  cout << i << " ";
            }
      }

      return 0;
}
*/
