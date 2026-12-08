/*
  W. Shape3 — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic W_Shape_3.cpp -o run
      ./run
*/


/*
=====================================================================
  W. Shape3
=====================================================================

  Statement
    Given a number N, print a diamond with 2N rows: an N-row
    pyramid on top, then a mirrored N-row pyramid below it.

  Input
    One line: N (1 <= N <= 99)

  Output
    2N lines. The middle two rows are the widest (2N - 1 stars)
    and identical.

  Example
    Input:  4
    Output:
           *
          ***
         *****
        *******
        *******
         *****
          ***
           *

  Idea — the same pyramid twice, in opposite directions
    The top half is exactly problem T: space = n - 1 counting down,
    star = 1 counting up by 2. Then reset the two counters for the
    bottom half: space = 0 and star = 2 * n - 1, and run the same
    two inner loops with space++ and star -= 2.

  Note
    - The bottom half must NOT be a copy of the top half with the
      loop running backwards — the counters are simply reset to
      the widest row and then shrink.
    - 2 * n - 1 is the width of the widest row: n stars, n - 1
      gaps between them.
    - The two middle rows are equal because the reset starts the
      bottom half at full width.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int n;
      cin >> n;
      int space = n - 1;
      int star = 1;

      // Top half
      for (int row = 0; row < n; row++)
      {
            for (int i = 1; i <= space; i++)
            {
                  cout << ' ';
            }
            for (int i = 1; i <= star; i++)
            {
                  cout << '*';
            }
            cout << '\n';
            space--;
            star += 2;
      }

      // Bottom half (reset to match the widest row)
      space = 0;
      star = 2 * n - 1;

      for (int row = 0; row < n; row++)
      {
            for (int i = 1; i <= space; i++)
            {
                  cout << ' ';
            }
            for (int i = 1; i <= star; i++)
            {
                  cout << '*';
            }
            cout << '\n';
            space++;
            star -= 2;
      }

      return 0;
}
*/
