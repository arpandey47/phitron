/*
  H. One Prime — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic H_One_Prime.cpp -o run
      ./run
*/


/*
=====================================================================
  H. One Prime
=====================================================================

  Statement
    Given a number X, determine whether it is prime.

    A prime number is greater than 1 and has exactly two factors:
    1 and itself. Note that 1 is NOT prime.

  Input
    One line: X (2 <= X <= 10^5)

  Output
    "YES" if X is prime, "NO" otherwise.

  Example
    Input:  7   ->  Output: YES
    Input:  15  ->  Output: NO

  Idea — try divisors only up to sqrt(X)
    If X = a * b with a <= b, then a <= sqrt(X). So it is enough
    to test divisibility by 2, 3, ..., sqrt(X): if nothing divides
    X, X has no factor pair and is prime.

    i * i <= n is a loop condition written without sqrt() (no
    floating-point rounding risk), and it stops the loop at about
    316 iterations for X = 10^5.

  Note
    - A divisor found means composite: the flag is set to false and
      break leaves the loop immediately — no need to test the rest.
    - The 1 is not prime rule does not bite here because the input
      is guaranteed to be at least 2; for X = 1 the loop would not
      run and the flag would wrongly stay true.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;
      bool isPrime = true;
      for (int i = 2; i * i <= n; i++)
      {
            if (n % i == 0)
            {
                  isPrime = false;
                  break;
            }
      }

      if (isPrime)
      {
            cout << "YES\n";
      }
      else
      {
            cout << "NO\n";
      }

      return 0;
}
*/
