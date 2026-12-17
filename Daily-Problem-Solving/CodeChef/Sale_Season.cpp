/*
  Sale Season — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code SALESEASON), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Sale_Season.cpp -o run
      ./run
*/


/*
=====================================================================
  Sale Season
=====================================================================

  Statement
    Chef bought items worth X rupees. The sale offer is:
        X <= 100          -> no discount
        100 < X <= 1000   -> 25 rupees off
        1000 < X <= 5000  -> 100 rupees off
        X > 5000          -> 500 rupees off

    Find the final amount Chef needs to pay.

  Input
    First line : T (1 <= T <= 100) — number of test cases
    Each test case: X (1 <= X <= 10000)

  Output
    One line per test case — the final amount.

  Example
    Input:
        4
        15
        70
        250
        1000
    Output:
        15
        70
        225
        975

  Idea — an if / else if ladder on X
    Check the brackets in order from the smallest, and subtract the
    matching discount:
        X <= 100   ->  X
        X <= 1000  ->  X - 25
        X <= 5000  ->  X - 100
        otherwise  ->  X - 500

  Note
    - Boundaries matter: 1000 gets 25 off (not 100), and 5000 gets
      100 off (not 500). The code uses `<=`, so 1000 -> 975 ✓.
    - The extra `x >= 100` / `x >= 1000` checks inside later branches
      are redundant — earlier branches already handled the smaller
      values — but harmless.
    - The order of the ladder is what makes it work: from smallest
      bracket to largest.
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
            int x;
            cin >> x;
            if (x <= 100)
            {
                  cout << x << endl;
            }
            else if (x >= 100 && x <= 1000)
            {
                  cout << x - 25 << endl;
            }
            else if (x >= 1000 && x <= 5000)
            {
                  cout << x - 100 << endl;
            }
            else if (x >= 5000 )
            {
                  cout << x - 500 << endl;
            }
            t--;
      }
      return 0;
}
*/
