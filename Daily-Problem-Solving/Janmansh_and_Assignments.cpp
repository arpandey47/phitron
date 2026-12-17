/*
  Janmansh and Assignments — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code JASSIGNMENTS), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Janmansh_and_Assignments.cpp -o run
      ./run
*/


/*
=====================================================================
  Janmansh and Assignments
=====================================================================

  Statement
    Janmansh has to submit 3 assignments before 10 pm. He starts at
    X pm, and each assignment takes 1 hour. Can he finish all 3 on
    time?

  Input
    First line : T (1 <= T <= 10) — number of test cases
    Each test case: X (1 <= X <= 9) — the hour he starts

  Output
    "Yes" if he can complete the assignments on time, otherwise "No".

  Example
    Input:
        2
        7
        9
    Output:
        Yes
        No

  Idea — 3 hours needed before 10
    Time left when he starts = 10 - X. He needs 3 hours, so:
        10 - X >= 3  ->  Yes
        otherwise    ->  No

  Note
    - `timeleft >= 3` is the same as `X <= 7`; naming the value
      "timeleft" makes the reasoning easier to re-check.
    - Starting at 7 pm finishes exactly at 10 pm -> Yes (sample 1);
      starting at 9 pm finishes at midnight -> No.
    - Values are tiny (X <= 9), int is obviously enough.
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
            int timeleft = 10 - x;
            if (timeleft >= 3)
            {
                  cout << "Yes" << endl;
            }
            else
            {
                  cout << "No" << endl;
            }
            t--;
      }
      return 0;
}
*/
