/*
  T. Shape2 — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic T_Shape_2.cpp -o run
      ./run
*/


/*
=====================================================================
  T. Shape2
=====================================================================

  Statement
    Given a number N, print a pyramid with N rows: row 1 has one
    star centred over the base, and every next row has two more
    stars.

  Input
    One line: N (1 <= N <= 99)

  Output
    N lines — a centred pyramid of stars.

  Example
    Input:  4
    Output:
           *
          ***
         *****
        *******

  Idea — two counters, both updated per row
    space starts at n - 1 and star at 1. Each row prints space
    blanks, then star stars, then a newline. After the row,
    space-- and star += 2 produce the next row:

        row 1:  n-1 spaces, 1 star
        row 2:  n-2 spaces, 3 stars
        row 3:  n-3 spaces, 5 stars

  Note
    - The two increments (space--, star += 2) are what convert a
      triangle into a pyramid; nothing else differs from problem O.
    - while (n--) is used only as a row counter here, so n must not
      be needed after the loop (it is not).
    - The same shape can be written with a for loop using the row
      number: spaces = n - i, stars = 2 * i - 1.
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

      while (n--)
      {
            for (int i = 1; i <= space; i++)
            {
                  cout << " ";
            }
            for (int i = 1; i <= star; i++)
            {
                  cout << '*';
            }
            cout << '\n';
            space--;
            star += 2;
      }

      return 0;
}
*/
