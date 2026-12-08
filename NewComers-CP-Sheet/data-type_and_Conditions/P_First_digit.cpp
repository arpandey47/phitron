/*
  P. First Digit — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic P_First_digit.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  P. First Digit
=====================================================================

  Statement
    Given a 4-digit integer, print EVEN if its first digit is
    even, ODD if it is odd.

  Input
    One line: a 4-digit number (1000..9999)

  Output
    EVEN   or   ODD   (no newline at the end)

  Example
    Input:  2468
    Output: EVEN

    (first digit 2 — even)

    Input:  1357
    Output: ODD

    (first digit 1 — odd)

  Idea
    n / 1000 drops the last three digits, leaving the first
    digit. Then % 2 tells even (0) from odd (1).

  Note
    The / 1000 trick works only because the input has EXACTLY
    four digits: 123 / 1000 would be 0, and 12345 / 1000 would
    be 12 — neither is a single first digit.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;
      int evenOROdd = n / 1000;

      if (evenOROdd % 2 == 0)
      {
            cout << "EVEN";
      }
      else
      {
            cout << "ODD";
      }
      return 0;
}
*/
