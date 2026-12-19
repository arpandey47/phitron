/*
  Nearest Exit — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code NEARESTEXIT), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Nearest_Exit.cpp -o run
      ./run
*/


/*
=====================================================================
  Nearest Exit
=====================================================================

  Statement
    A bus has 100 seats in a straight line, numbered 1 to 100, with
    equal spacing. There are two exits: one beside seat 1 and one
    beside seat 100. A passenger sitting on seat X leaves through the
    nearer exit. Which exit is that?

  Input
    First line : T (1 <= T <= 100) — number of test cases
    Each test case: X (1 <= X <= 100) — the seat number

  Output
    "LEFT" if the passenger takes the exit beside seat 1, otherwise
    "RIGHT". Any letter case is accepted.

  Example
    Input:
        6
        1
        50
        100
        30
        51
        73
    Output:
        LEFT
        LEFT
        RIGHT
        LEFT
        RIGHT
        RIGHT

  Idea — compare the two distances
    Distance to the left exit is X - 1, to the right exit is 100 - X.
    X <= 50 means the left exit is nearer (or equal at X = 50.5, which
    cannot happen for whole seats), so:
        X <= 50  ->  LEFT
        X > 50   ->  RIGHT

  Note
    - Seat 50 goes LEFT (distances 49 and 50) and seat 51 goes RIGHT
      (50 and 49) — there is no tie for whole seats.
    - The `X == 1` and `X > 1` branches are redundant: `X <= 50`
      already covers both. The original spelling is kept as submitted.
    - The trailing `else if (X <= 100)` catches the rest; with the
      constraints (X <= 100) every input is answered.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int T;
      cin >> T;
      while (T != 0)
      {
            int X;
            cin >> X;
            if (X == 1)
            {
                  cout << "LEFT" << endl;
            }
            else if (X > 1 && X <= 50)
            {
                  cout << "LEFT" << endl;
            }

            else if (X <= 100)
            {
                  cout << "RIGHT" << endl;
            }

            T--;
      }
      return 0;
}
*/
