/*
  Water Filling — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code WATERFILLING), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Water_Filling.cpp -o run
      ./run
*/


/*
=====================================================================
  Water Filling
=====================================================================

  Statement
    Chef has three water bottles. At any point, if at least two of
    them are empty, she will fill them up. If at most one bottle is
    empty, she will wait and not fill them up now.

    Each Bi is 1 if bottle i is full, 0 if it is empty.
    Output "Water filling time" if Chef has to fill now, else
    "Not now".

  Input
    First line : T (1 <= T <= 1000) — number of test cases
    Each test case: B1 B2 B3, each 0 (empty) or 1 (full)

  Output
    "Water filling time" or "Not now".

  Example
    Input:
        5
        0 0 0
        1 1 1
        1 1 0
        0 1 0
        0 1 1
    Output:
        Water filling time
        Not now
        Not now
        Water filling time
        Not now

  Idea — count the empties by counting the full ones
    "At least two empty" is the same as "at most one full":
        B1 + B2 + B3 <= 1  ->  Water filling time
        otherwise          ->  Not now

  Note
    - 0 = empty, 1 = full. It is easy to flip this: `0 0 0` has
      three empty bottles, so Chef fills -> "Water filling time".
    - The ternary compares `a + b + c <= 1`, which is exact.
    - Output strings must match word for word ("Water filling time",
      "Not now"), capitalized as in the statement.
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
            int a, b, c;
            cin >> a >> b >> c;
            a + b + c <= 1 ? cout << "Water filling time" << endl : cout << "Not now" << endl;
            t--;
      }
      return 0;
}
*/
