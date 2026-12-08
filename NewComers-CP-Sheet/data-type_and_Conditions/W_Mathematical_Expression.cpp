/*
  W. Mathematical Expression — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic W_Mathematical_Expression.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)

  (Same problem as Module-3.5 problem W.)
*/


/*
=====================================================================
  W. Mathematical Expression
=====================================================================

  Statement
    You are given an expression of one of these forms:

        A + B = C,   A - B = C,   A * B = C

    Print "Yes" if the written answer is correct; otherwise
    print the RIGHT answer of the expression.

  Input
    One line: A S B Q C   where S is one of + - * and Q is =.

  Output
    Either "Yes", or the correct value of A S B.

  Example
    Input:  5 + 10 = 15
    Output: Yes

    Input:  2 * 10 = 19
    Output: 20

  Idea
    1. Ask "is it correct?" — the sign AND the arithmetic must
       both match:
           (s == '+' && a + b == d) ||
           (s == '-' && a - b == d) ||
           (s == '*' && a * b == d)
       If yes, print Yes.
    2. Otherwise the sign tells which single computation to
       print: the matching else-if branch computes it.

  Note — why the parentheses are there
    && binds tighter than ||, so the condition would work
    without them too — but GCC then warns
    "suggest parentheses around && within ||"
    (-Wparentheses). Grouping each sign-and-sum pair keeps the
    condition obvious and the build warning-free.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int a, b, d;
      char c, e;
      cin >> a >> c >> b >> e >> d;

      if ((c == '+' && a + b == d) ||
          (c == '-' && a - b == d) ||
          (c == '*' && a * b == d))
      {
            cout << "Yes" << endl;
      }
      else if (c == '+' && a + b != d)
      {
            cout << a + b << endl;
      }
      else if (c == '-' && a - b != d)
      {
            cout << a - b << endl;
      }
      else if (c == '*' && a * b != d)
      {
            cout << a * b << endl;
      }

      return 0;
}
*/
