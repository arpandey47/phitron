/*
  S. Search In Matrix — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic S_Search_In_Matrix.cpp -o run
      ./run
*/


/*
=====================================================================
  S. Search In Matrix
=====================================================================

  Statement
    Given an N x M matrix and a number X, determine whether X
    exists in the matrix.

    Read the required phrases carefully — they look swapped:

      - X does NOT exist  ->  print "will take number"
      - X exists          ->  print "will not take number"

  Input
    First line : N, M (2 <= N, M <= 100)
    Next N lines: M numbers each (1 <= Ai <= 10^5)
    Last line  : X (0 <= X <= 10^5)

  Output
    One of the two phrases above, followed by a newline.

  Example
    Input:
        2 2
        1 2
        3 4
        3
    Output: will not take number     (3 is in the matrix)

    Input:
        2 2
        1 2
        3 4
        10
    Output: will take number         (10 is not in the matrix)

  Idea — walk every cell
    Two nested loops visit a[i][j] for all i and j. On a match
    set found = true. After the loops, found decides the
    phrase. (A `break` out of both loops on first hit would
    save time; with N, M <= 100 the full scan is only 10^4
    checks, so it does not matter here.)

  Note
    - The phrases are counter-intuitive: "will not take
      number" means FOUND. Copy them exactly — the judge
      compares strings literally.
    - found must be declared BEFORE the loops; declaring it
      inside would reset it every row.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int n, m;
      cin >> n >> m;

      int a[105][105];
      for (int i = 0; i < n; i++)
      {
            for (int j = 0; j < m; j++)
            {
                  cin >> a[i][j];
            }
      }

      int x;
      cin >> x;

      bool found = false;
      for (int i = 0; i < n; i++)
      {
            for (int j = 0; j < m; j++)
            {
                  if (a[i][j] == x)
                  {
                        found = true;
                  }
            }
      }

      if (found)
      {
            cout << "will not take number\n";
      }
      else
      {
            cout << "will take number\n";
      }

      return 0;
}
*/
