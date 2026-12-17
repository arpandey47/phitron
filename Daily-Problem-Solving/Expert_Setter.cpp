/*
  Expert Setter — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code EXPERT), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Expert_Setter.cpp -o run
      ./run
*/


/*
=====================================================================
  Expert Setter
=====================================================================

  Statement
    A problem setter is called an "expert" if AT LEAST 50% of their
    problems are approved by Chef. Munchy submitted X problems and
    Y of them were approved. Is Munchy an expert?

  Input
    First line : T (1 <= T <= 1000) — number of test cases
    Each test case: X and Y (1 <= Y <= X <= 10^6) — submitted and
    approved problems

  Output
    "YES" if Munchy is an expert, otherwise "NO".

  Example
    Input:
        4
        5 3
        1 1
        4 1
        2 1
    Output:
        YES
        YES
        NO
        YES

  Idea — avoid fractions by doubling
    "At least 50%" means Y >= X / 2. Multiplying both sides by 2
    gives the exact integer test:
        2 * Y >= X  ->  YES
    Otherwise NO.

  Note
    - Doubling avoids float division: X / 2 would lose the .5
      when X is odd and could flip the answer at the boundary.
    - "At least" includes equality: sample 4 has X=2, Y=1 and
      2*1 >= 2 -> YES.
    - X and Y fit in int up to 10^6; 2*Y stays well below the limit.
    - The ternary prints the newline as part of the chosen string
      (`"YES\n" : "NO\n"`), so one cout does both.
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
            int x, y;
            cin >> x >> y;
         
            cout << (2 * y >= x ? "YES\n" : "NO\n");
            t--;
      }
      return 0;
}
*/
