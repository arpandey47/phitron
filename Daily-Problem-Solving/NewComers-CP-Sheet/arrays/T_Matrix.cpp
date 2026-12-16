/*
  T. Matrix — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic T_Matrix.cpp -o run
      ./run
*/


/*
=====================================================================
  T. Matrix
=====================================================================

  Statement
    Given an N x N matrix, print the absolute difference
    between the sum of its primary diagonal and the sum of its
    secondary diagonal.

  Input
    First line : N (1 <= N <= 100)
    Next N lines: N numbers each (-100 <= Ai <= 100)

  Output
    |primary sum - secondary sum|, followed by a newline.

  Example
    Input:
        4
        1 5 12 1
        2 -4 6 7
        3 8 5 9
        3 5 23 -6
    Output: 22
    primary   = 1 + (-4) + 5 + (-6) = -4
    secondary = 1 + 6 + 8 + 3      = 18
    |-4 - 18| = 22

  Idea — one index trick for both diagonals
    In row i:

        a[i][i]              is the primary diagonal
        a[i][n - 1 - i]      is the secondary diagonal

    One loop over i adds to both sums at the same time.

  Note
    - For odd N the middle cell (i == n-1-i) belongs to BOTH
      diagonals, so it is added to both sums — that is correct
      and matches the definition.
    - abs() needs <cstdlib>/<cmath> in plain C++; with
      bits/stdc++.h it is always available. The result fits
      int easily: each sum is at most 100 * 100 = 10^4.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int n;
      cin >> n;

      int a[105][105];
      for (int i = 0; i < n; i++)
      {
            for (int j = 0; j < n; j++)
            {
                  cin >> a[i][j];
            }
      }

      int primary = 0;
      int secondary = 0;

      for (int i = 0; i < n; i++)
      {
            primary += a[i][i];
            secondary += a[i][n - 1 - i];
      }

      cout << abs(primary - secondary) << '\n';
      return 0;
}
*/
