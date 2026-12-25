/*
  N. Check Code — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic N_Check_Code.cpp -o run
      ./run
*/


/*
=====================================================================
  N. Check Code
=====================================================================

  Statement
    A code S consists of digits and one symbol '-'. It must
    follow two rules:

      1. position A + 1 in the code is the symbol '-'
      2. every other character is a digit (0-9)

    Print "Yes" if both rules hold, otherwise "No".

  Input
    First line : A and B (1 <= A, B <= 10)
    Second line: S, with |S| = A + B + 1

  Output
    "Yes" or "No" (one per line).

  Example
    Input:
        3 3
        269-665
    Output: Yes
    ('-' sits at position 4 = A + 1, and everything else is a
     digit)

    Input:
        1 1
        12-
    Output: No
    ('-' is at the END, position 3, not position A + 1 = 2)

    Input:
        1 2
        7444
    Output: No
    (there is no '-' at all)

  Idea — one position check plus one dash count
    Position A + 1 counted from 1 means index A counted from 0
    (the usual 1-based to 0-based shift). So:

        s[a] == '-'        the dash is where it must be
        dash == 1          and it is the ONLY dash

    Both conditions together also prove rule 2: if the single
    dash sits at index a, every other character must be a digit
    (the input only contains digits and '-').

  Note
    - Counting dashes instead of checking every character is
      enough because the alphabet has only two kinds of
      characters — no dash anywhere else means digits only.
    - `s[a]` on a std::string is safe here: |S| = A + B + 1
      guarantees index a exists.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int a, b;
      string s;
      cin >> a >> b >> s;

      int dash = 0;
      for (int i = 0; i < (int)s.size(); i++)
      {
            if (s[i] == '-')
            {
                  dash++;
            }
      }

      if (s[a] == '-' && dash == 1)
      {
            cout << "Yes\n";
      }
      else
      {
            cout << "No\n";
      }

      return 0;
}
*/
