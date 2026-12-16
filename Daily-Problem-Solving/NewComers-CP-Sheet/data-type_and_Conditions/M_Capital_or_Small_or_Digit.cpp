/*
  M. Capital or Small or Digit — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic M_Capital_or_Small_or_Digit.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  M. Capital or Small or Digit
=====================================================================

  Statement
    Given a single character, classify it:

      - capital letter -> two lines: ALPHA, then IS CAPITAL
      - small letter   -> two lines: ALPHA, then IS SMALL
      - digit          -> one line:  IS DIGIT

  Input
    One character.

  Output
    The classification, as shown above.

  Example
    Input:  A
    Output:
        ALPHA
        IS CAPITAL

    Input:  a
    Output:
        ALPHA
        IS SMALL

    Input:  5
    Output:
        IS DIGIT

  Idea
    Compare the character against the three ASCII ranges:

        'A'..'Z'   capital
        'a'..'z'   small
        '0'..'9'   digit

  Note
    - The input is guaranteed to be a letter or a digit; any
      other character would print nothing (there is no final
      else).
    - The code stores the input as a string and compares it
      with "A", "Z", ... That works because the input is
      exactly ONE character: a single-character string compares
      like the character itself. A char variable would be the
      more natural fit.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      string a;
      cin >> a;
      if (a >= "A" && a <= "Z")
      {
            cout << "ALPHA" << endl;
            cout << "IS CAPITAL" << endl;
      }
      else if (a >= "a" && a <= "z")
      {
            cout << "ALPHA" << endl;
            cout << "IS SMALL" << endl;
      }
      else if (a >= "0" && a <= "9")
      {
            cout << "IS DIGIT" << endl;
      }

      return 0;
}
*/
