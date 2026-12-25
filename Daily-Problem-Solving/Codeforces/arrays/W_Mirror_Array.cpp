/*
  W. Mirror Array — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic W_Mirror_Array.cpp -o run
      ./run
*/


/*
=====================================================================
  W. Mirror Array
=====================================================================

  Statement
    Print the array as it appears in a mirror: every row is
    written backwards (the rows themselves stay in order).

  Input
    First line : N, M (1 <= N, M <= 100)
    Next N lines: M numbers each (1 <= Ai,j <= 10^9)

  Output
    N lines, each holding one row reversed, values separated
    by spaces.

  Example
    Input:
        3 3
        2 3 5
        7 9 20
        35 1 12
    Output:
        5 3 2
        20 9 7
        12 1 35

  Idea — reverse only the column index
    The outer loop still walks rows top to bottom. The inner
    loop starts at j = M - 1 and counts DOWN to 0, so each row
    is printed from its last element to its first:

        for (int j = m - 1; j >= 0; j--)   // right to left

  Note
    - Nothing is swapped in memory — only the print order
      changes, so no extra array is needed.
    - Each row ends with a trailing space before '\\n'; the
      judge accepts it.
    - Values reach 10^9, so the matrix is long long to be
      safe (int would hold 10^9, but multiplication-free
      copying in long long avoids any doubt).
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int n, m;
      cin >> n >> m;

      long long a[105][105];
      for (int i = 0; i < n; i++)
      {
            for (int j = 0; j < m; j++)
            {
                  cin >> a[i][j];
            }
      }

      for (int i = 0; i < n; i++)
      {
            for (int j = m - 1; j >= 0; j--)
            {
                  cout << a[i][j] << " ";
            }
            cout << '\n';
      }

      return 0;
}
*/
