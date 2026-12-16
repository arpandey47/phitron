/*
  U. Float or int — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic U_Float_or_int.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  U. Float or int
=====================================================================

  Statement
    Given a floating point number, decide whether it is really
    an integer:

      - no fractional part  ->  int <value>
      - has a fractional part ->  float <intPart> <fracPart>

  Input
    One line: a float/double value

  Output
    Either:
        int <value>
    or:
        float <integer part> <fractional part>

  Example
    Input:  5.0
    Output: int 5

    Input:  5.5
    Output: float 5 0.5

    (integer part 5, fractional part 0.5)

  Idea — split the number in two
    int_part = (int)n            truncates toward zero (5.5 -> 5)
    dec_part = n - int_part      whatever is left (0.5)
    dec_part == 0                -> it was an integer after all

  Note
    - The == 0 test works here because the input values are
      short decimals: 5.0 - 5 is exactly 0.0. Fractional
      inputs leave a non-zero remainder.
    - dec_part prints with cout's default precision (6
      significant digits), which is enough for the judge's
      short fractional parts.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      double n;
      cin >> n;

      int int_part = (int)n;
      double dec_part = n - int_part;
      if (dec_part == 0)
      {
            cout << "int " << int_part << "\n";
      }
      else
      {
            cout << "float " << int_part << " " << dec_part << "\n";
      }

      return 0;
}
*/
