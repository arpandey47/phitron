/*
  V. Comparison — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic V_Comparison.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)

  (Same problem as Module-3.5 problem V — solved there again
  with a ternary version.)
*/


/*
=====================================================================
  V. Comparison
=====================================================================

  Statement
    Given a comparison symbol S between two numbers A and B,
    determine whether the comparison is Right or Wrong:

        A < B,   A > B,   A = B

  Input
    One line: A S B    (-100 <= A, B <= 100, S is <, > or =)

  Output
    Right   if the comparison is true,
    Wrong   otherwise.

  Example
    Input:  5 > 4
    Output: Right

    Input:  9 < 1
    Output: Wrong

    Input:  4 = 4
    Output: Right

  Idea — outer if picks the symbol, inner if evaluates it
    The outer chain (c == '<', c == '>', c == '=') knows WHICH
    comparison was written; the inner if then evaluates exactly
    that comparison and prints Right or Wrong.

  Note
    The operator is compared as a character (single quotes):
    s == '>'. This nested-if version and the Module-3.5
    ternary version are the same logic — branch, then evaluate.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int a, b;
      char c;
      cin >> a >> c >> b;
      if (c == '<')
      {
            if (a < b)
            {
                  cout << "Right" << endl;
            }
            else
            {
                  cout << "Wrong" << endl;
            }
      }
      else if (c == '>')
      {
            if (a > b)
            {
                  cout << "Right" << endl;
            }
            else
            {
                  cout << "Wrong" << endl;
            }
      }
      else if (c == '=')
      {
            if (a == b)
            {
                  cout << "Right\n";
            }
            else
            {
                  cout << "Wrong\n";
            }

            return 0;
      }
}
*/
