/*
  Monopoly — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code MONOPOLY2), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Monopoly.cpp -o run
      ./run
*/


/*
=====================================================================
  Monopoly
=====================================================================

  Statement
    Four companies A, B, C and D made profits of P, Q, R and S lakh
    rupees. There is a monopoly if the profit of one company is
    STRICTLY greater than the sum of the profits of the other three.
    Determine whether there is a monopoly.

  Input
    First line : T (1 <= T <= 5000) — number of test cases
    Each test case: P Q R S (1 <= P, Q, R, S <= 100)

  Output
    "YES" if there is a monopoly, otherwise "NO".

  Example
    Input:
        4
        1 1 1 10
        30 20 6 4
        100 90 3 4
        14 15 16 17
    Output:
        YES
        NO
        YES
        NO

  Idea — the biggest company is the only candidate
    total = P + Q + R + S. If some company beats the other three, it
    must be the maximum, and its comparison is:
        max > total - max  ->  YES
    Anything else is NO.

  Note
    - Checking only the maximum is enough: no smaller value can be
      greater than the sum of the rest while the maximum is not.
    - Strictly greater: sample 2 has 30 = 20 + 6 + 4, which is NOT a
      monopoly.
    - `max({p, q, r, s})` uses an initializer list — needs
      `<algorithm>` (pulled in by `bits/stdc++.h`).
    - The total is at most 400, so int is safe.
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
            int p, q, r, s;
            cin >> p >> q >> r >> s;
            int total = (p + q + r + s);
            int mx = max({p, q, r, s});
            if (mx > total - mx)
            {
                  cout << "YES\n";
            }
            else
            {
                  cout << "NO\n";
            }

            t--;
      }

      return 0;
}
*/
