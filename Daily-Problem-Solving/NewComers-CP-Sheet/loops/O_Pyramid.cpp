/*
  O. Pyramid — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic O_Pyramid.cpp -o run
      ./run
*/


/*
=====================================================================
  O. Pyramid
=====================================================================

  Statement
    Given a number N, print a left-aligned right-angled triangle
    with N rows: row i has i stars, starting from the left edge.

  Input
    One line: N (1 <= N <= 99)

  Output
    N lines, growing by one star each.

  Example
    Input:  4
    Output:
        *
        **
        ***
        ****

  Idea — nested loop
    The outer loop walks the rows (i = 1..n). The inner loop prints
    exactly i stars, then the newline moves to the next row.

  Note
    - The number of stars is tied to the row number: row i -> i
      stars. That is what makes the triangle grow.
    - No spaces anywhere, and no spaces after the stars — the
      statement forbids them.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;
      for (int i = 1; i <= n; i++)
      {
            for (int j = 1; j <= i; j++)
            {
                  cout << "*";
            }
            cout << endl;
      }
      return 0;
}
*/
