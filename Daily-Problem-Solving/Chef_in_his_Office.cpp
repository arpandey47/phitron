/*
  Chef in his Office — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code OFFICE), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Chef_in_his_Office.cpp -o run
      ./run
*/


/*
=====================================================================
  Chef in his Office
=====================================================================

  Statement
    In Chef's company, employees work X hours each day from Monday
    to Thursday. Friday is a "Chill Day" — only Y hours (Y < X).
    Saturdays and Sundays are holidays. Find the total number of
    working hours in one week.

  Input
    First line : T (1 <= T <= 100) — number of test cases
    Each test case: X and Y (2 <= X <= 12, 1 <= Y < X) — hours on
    Monday–Thursday and hours on Friday

  Output
    One line per test case — total hours in the week.

  Example
    Input:
        3
        10 5
        12 2
        8 7
    Output:
        45
        50
        39

  Idea — count the days
    Monday to Thursday is 4 days of X hours, Friday is Y hours:
        total = 4 * X + Y

  Note
    - Monday–Thursday is 4 days, not 5 — Friday is handled by the
      separate Y.
    - Largest value is 4 * 12 + 11 = 59, so int is plenty.
    - Keep X and Y in the order the input gives them: X is the
      Mon–Thu day, Y is Friday.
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
            int totalWork = x * 4 + y;
            cout << totalWork << endl;
            t--;
      }
      return 0;
}
*/
