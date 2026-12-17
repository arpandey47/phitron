/*
  Chefland Games — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code CHEFGAMES), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Chefland_Games.cpp -o run
      ./run
*/


/*
=====================================================================
  Chefland Games
=====================================================================

  Statement
    In Chefland, a tennis game involves 4 referees. Each referee says
    whether the ball is inside limits (0) or outside limits (1).
    The ball is considered "IN" if and only if ALL the referees agree
    that it was inside limits. Otherwise it is "OUT".

  Input
    First line : T (1 <= T <= 20) — number of test cases
    Each test case: R1 R2 R3 R4, each 0 or 1 (0 = inside,
    1 = outside)

  Output
    "IN" if all four referees said inside, otherwise "OUT".

  Example
    Input:
        4
        1 1 0 0
        0 0 0 0
        0 0 0 1
        1 1 1 1
    Output:
        OUT
        IN
        OUT
        OUT

  Idea — all zero means IN
    Sum the four verdicts. The ball is IN only when the sum is 0;
    any 1 anywhere makes it OUT.

  Note
    - Watch the coding of 0/1: 0 = inside, 1 = outside. It is easy
      to read this backwards — "IN" needs the all-zero row.
    - Adding the four values replaces a chain of `&&` checks.
    - `main()` reaches the end without `return 0;`. That is legal in
      C++: falling off the end of `main` is the same as returning 0.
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
            int a, b, c, d;
            cin >> a >> b >> c >> d;
            int total = a + b + c + d;
            if (total == 0)
            {
                  cout << "IN" << endl;
            }
            else
            {
                  cout << "OUT" << endl;
            }
            t--;
      }
}
*/
