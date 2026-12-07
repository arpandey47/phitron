/*
  N. Char — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic N_Char.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  N. Char
=====================================================================

  Statement
    Given a letter, print it in the OPPOSITE case: a small
    letter becomes capital and a capital letter becomes small.

  Input
    One character — a letter (per the constraints).

  Output
    The flipped letter, on one line.

  Example
    Input:  a
    Output: A

    Input:  M
    Output: m

  Idea — ASCII arithmetic
    The case letters are 32 apart:

        'a' = 97,  'A' = 65     ->  lowercase - 32 = uppercase
        'A' = 65,  'a' = 97     ->  uppercase + 32 = lowercase

    So one branch subtracts 32, the other adds 32.

  Note
    - x - 32 is int arithmetic that gets stored back into a
      char — legal because the result fits in a char.
    - Non-letters print nothing: the input is guaranteed to be
      a letter, and neither branch matches anything else.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      char x;
      cin >> x;

      if (x >= 'a' && x <= 'z')
      {
            char res = x - 32;
            cout << res << '\n';
      }
      else if (x >= 'A' && x <= 'Z')
      {
            char res = x + 32;
            cout << res << '\n';
      }

      return 0;
}
*/
