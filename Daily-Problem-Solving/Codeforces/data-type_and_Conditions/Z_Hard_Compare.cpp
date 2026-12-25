/*
  Z. Hard Compare — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Z_Hard_Compare.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  Z. Hard Compare
=====================================================================

  Statement
    Given four numbers A, B, C and D, decide whether A^B > C^D.
    Print "YES" if it is greater, otherwise "NO".

  Input
    One line: A B C D
        (1 <= A, C <= 10^7), (1 <= B, D <= 10^12)

  Output
    "YES" or "NO".

  Example
    Input:  3 2 5 4  ->  Output: NO    (9 < 625)
    Input:  5 2 4 2  ->  Output: YES   (25 > 16)
    Input:  5 2 5 2  ->  Output: NO    (25 == 25)

  Idea — compare logarithms instead of the powers
    A^B cannot be stored: B reaches 10^12, so the value has billions
    of digits. But log is monotonic, so

        A^B > C^D   <=>   B * log(A) > D * log(C)

    Both sides are then ordinary numbers, and the exponent is just
    a multiplier. `long double` + `logl` keeps more precision than
    double, which matters when the two sides are close.

  Note
    - Only the strict > case prints YES; equal values print NO, as
      the third example shows.
    - This is a floating-point trick, not exact arithmetic: values
      that are astronomically close could in principle compare
      wrongly. Contest solutions accept it because the test data is
      not adversarial to it.
    - The real lesson of the problem: when the number is too big to
      compute, transform it into something the computer CAN handle
      (here, log turns a power into a product).
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      long double a, b, c, d;
      cin >> a >> b >> c >> d;

      if (b * logl(a) > d * logl(c))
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
