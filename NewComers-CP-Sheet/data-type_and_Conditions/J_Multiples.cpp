/*
  J. Multiples — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic J_Multiples.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  J. Multiples
=====================================================================

  Statement
    Given two positive integers a and b, print "Multiples" if
    one of them is a multiple of the other (one divides the
    other exactly), otherwise print "No Multiples".

  Input
    One line: a b

  Output
    Multiples   or   No Multiples   (no newline at the end)

  Example
    Input:  6 3
    Output: Multiples

    (6 % 3 == 0 — 6 is a multiple of 3)

    Input:  5 3
    Output: No Multiples

    (5 % 3 = 2 and 3 % 5 = 3 — neither divides the other)

  Idea
    a % b == 0 checks "a is a multiple of b";
    b % a == 0 checks the other direction. One || joins them.

  Note
    || short-circuits: if the first test is true the second is
    never evaluated, so no division by zero happens in that
    case. The constraints give positive integers.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int a, b;
      cin >> a >> b;
      if (a % b == 0 || b % a == 0)
      {
            cout << "Multiples";
      }
      else
      {
            cout << "No Multiples";
      }
      return 0;
}
*/
