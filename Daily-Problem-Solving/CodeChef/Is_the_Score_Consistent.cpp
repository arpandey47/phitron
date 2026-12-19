/*
  Is the Score Consistent — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code TRUESCORE), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Is_the_Score_Consistent.cpp -o run
      ./run
*/


/*
=====================================================================
  Is the Score Consistent
=====================================================================

  Statement
    Chef is watching a football match. The score is A:B right now
    (team 1 has A goals, team 2 has B goals). Chef wonders whether
    the score can become C:D later in the same match.

    Goals are never taken away, so the final score must be at least
    the current score for BOTH teams.

  Input
    First line : T (1 <= T <= 1000) — number of test cases
    Each test case: two lines —
        A B   (current score)
        C D   (score Chef wonders about)
    with 0 <= A, B, C, D <= 10

  Output
    "POSSIBLE" if the score can become C:D, otherwise "IMPOSSIBLE".

  Example
    Input:
        3
        1 5
        3 5
        3 4
        2 6
        2 2
        2 2
    Output:
        POSSIBLE
        IMPOSSIBLE
        POSSIBLE

  Idea — both teams can only go up
    The match can reach C:D only if neither team's score decreased:
        C >= A  and  D >= B  ->  POSSIBLE

  Note
    - IMPORTANT FIX: the submitted code tested `c >= a && b >= d`. The
      second test was inverted (`b >= d`), so a DECREASE for team 2 was
      accepted — for example `5 5` then `5 3` printed POSSIBLE when the
      answer is IMPOSSIBLE. It is now `d >= b`.
    - The saved samples did not expose the bug: in sample 1 B == D,
      and in sample 2 the first condition already failed.
    - Read the input as two pairs: current line first, final line
      second. Mixing the order flips the meaning of every comparison.
    - Any letter case is accepted by the judge.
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

            if (c >= a && d >= b)
            {
                  cout << "POSSIBLE" << endl;
            }
            else
            {
                  cout << "IMPOSSIBLE" << endl;
            }
            t--;
      }
      return 0;
}
*/
