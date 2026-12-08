/*
  P. Shape1 — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic P_Shape_1.cpp -o run
      ./run
*/


/*
=====================================================================
  P. Shape1
=====================================================================

  Statement
    Given a number N, print a face-down right-angled triangle with
    N rows: the first row has N stars, and every next row has one
    star less.

  Input
    One line: N (1 <= N <= 99)

  Output
    N lines, shrinking by one star each.

  Example
    Input:  4
    Output:
        ****
        ***
        **
        *

  Idea — shrink the count
    star starts at N and the inner loop prints star stars; after
    each row star-- removes one. Compared to the growing triangle
    (problem O), only the direction of the count changes.

  Note
    - The inner loop counts DOWN (j = star; j >= 1; j--) — either
      counting direction works, the output is the same.
    - Another way to write the same shape is an inner loop of
      n - i + 1 stars with i as the row number.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;
      int star = n;
      for (int i = 1; i <= n; i++)
      {
            for (int j = star; j >= 1; j--)
            {
                  cout << '*';
            }
            star--;
            cout << endl;
      }
      return 0;
}
*/
