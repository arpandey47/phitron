/*
  Greater Average — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code AVGPROBLEM), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Greater_Average.cpp -o run
      ./run
*/


/*
=====================================================================
  Greater Average
=====================================================================

  Statement
    You are given three numbers A, B and C. Determine whether the
    average of A and B is STRICTLY greater than C.

  Input
    First line : T (1 <= T <= 1000) — number of test cases
    Next T lines: three integers A, B, C (1 <= A, B, C <= 10)

  Output
    "YES" if (A + B) / 2 > C, otherwise "NO".

  Example
    Input:
        5
        5 9 6
        5 8 6
        5 7 6
        4 9 8
        3 7 2
    Output:
        YES
        YES
        NO
        NO
        YES

  Idea
    Compute average = (a + b) / 2 as a float, compare it with c, and
    print YES or NO.

  Note
    - "Strictly greater" means the equal case prints NO: the third
      sample has average 6 and C = 6, and the answer is NO.
    - The original code printed "No" instead of "NO". Codeforces and
      CodeChef compare tokens exactly, so the wrong case is a Wrong
      Answer even though the logic is right — fixed to "NO".
    - Floats work here because the inputs are tiny, but the exact way
      is `a + b > 2 * c`: no division, no rounding, no floating-point
      comparison. With integers that never lose precision.
    - `endl` after every line flushes each time; fine for 1000 lines,
      slightly slower than '\n'.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int t;
      cin >> t;
      while (t--)
      {
            float a, b, c;
            cin >> a >> b >> c;
            float average = (a + b) / 2;
            if (average > c)
            {
                  cout << "YES" << endl;
            }
            else
            {
                  cout << "NO" << endl;
            }
      }
      return 0;
}
*/
