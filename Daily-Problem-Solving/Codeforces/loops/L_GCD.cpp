/*
  L. GCD — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic L_GCD.cpp -o run
      ./run
*/


/*
=====================================================================
  L. GCD
=====================================================================

  Statement
    Given two numbers A and B, print their greatest common divisor.

    The GCD is the largest positive integer that divides both
    numbers exactly. For example gcd(8, 12) = 4, because 4 is the
    largest number that divides both 8 and 12.

  Input
    One line: A and B (1 <= A, B <= 10^3)

  Output
    gcd(A, B)

  Example
    Input:  12 8  ->  Output: 4
    Input:  3 7   ->  Output: 1
    Input:  5 10  ->  Output: 5

  Idea — Euclid's algorithm
    Repeatedly replace (a, b) with (b, a % b) until b becomes 0:

        a = 12, b = 8   ->  rem 4, (8, 4)
        a = 8,  b = 4   ->  rem 0, (4, 0)
        b = 0           ->  gcd is a = 4

    The remainder is always smaller than the divisor, so the pair
    shrinks fast; when b hits 0 the last non-zero value is the GCD.

  Note
    - The loop runs O(log min(A, B)) times — for these limits often
      one or two iterations.
    - The naive alternative (test every i from min(A, B) down to 1)
      also works at 10^3, but Euclid is the version to remember.
    - Swapping the inputs does not matter: gcd(12, 8) and
      gcd(8, 12) both end at 4.
    - Printed with "\n" rather than endl — same output, one less
      flush.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int a, b;
      cin >> a >> b;

      while (b != 0)
      {
            int rem = a % b;
            a = b;
            b = rem;
      }

      cout << a << "\n";
      return 0;
}
*/
