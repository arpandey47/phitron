/*
  O. Calculator — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic O_Calculator.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  O. Calculator
=====================================================================

  Statement
    Given an expression of the form a S b, where S is one of
    + - * /, print the result of applying that operator.

  Input
    One line: a S b    (example: 10 * 3)

  Output
    The result, on one line.

  Example
    Input:  10 * 3
    Output: 30

    Input:  7 / 2
    Output: 3

  Idea
    Read the two ints and the operator char, then a chain of
    if / else if picks the branch matching the operator and
    computes that one operation.

  Note
    - / here is INTEGER division: 7 / 2 = 3 (the remainder is
      dropped).
    - The problem guarantees b != 0 — without that, a / b
      would divide by zero.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int a, b;
      char s;
      cin >> a >> s >> b;
      if (s == '+' )
      {
            cout << a + b <<endl;
      }
      else if (s == '-')
      {
            cout << a - b << endl;
      }
      else if (s == '*')
      {
            cout << a * b << endl;
      }
      else if (s == '/')
      {
            cout << a / b << endl;
      }
      return 0;
}
*/
