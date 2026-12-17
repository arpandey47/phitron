/*
  Count the Notebooks — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code NOTEBOOK), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Count_the_Notebooks.cpp -o run
      ./run
*/


/*
=====================================================================
  Count the Notebooks
=====================================================================

  Statement
    1 kg of pulp makes 1000 pages, and 1 notebook needs 100 pages.
    A factory receives N kg of pulp — how many notebooks can be made?

    Smaller version: 1000 / 100 = 10 notebooks per kg of pulp.

  Input
    First line : T (1 <= T <= 100) — number of test cases
    Each test case: N (1 <= N <= 100) — kilograms of pulp

  Output
    One line per test case — number of notebooks.

  Example
    Input:
        3
        1
        100
        50
    Output:
        10
        1000
        500

  Idea — notebooks per kg, then multiply
    One kg makes 1000 / 100 = 10 notebooks, so N kg makes 10 * N.

  Note
    - The `10` in the code is the ratio 1000 pages / 100 pages per
      notebook; it is exact, so no rounding is involved.
    - Maximum N = 100 -> 1000 notebooks, int is plenty.
    - Output is `n * 10` directly — the division is done by us in
      our head, not in the code.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int t;
      cin >> t;
      while (t != 0)
      {
            int n;
            cin >> n;
            cout << n * 10 << endl;
            t--;
      }
      return 0;
}
*/
