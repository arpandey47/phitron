/*
  Car or Bike — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code TRAVELFAST), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Car_or_Bike.cpp -o run
      ./run
*/


/*
=====================================================================
  Car or Bike
=====================================================================

  Statement
    Chef wants to reach home as soon as possible. He has two
    options:
      - travel with his BIKE, which takes X minutes
      - travel with his CAR, which takes Y minutes

    Which option is faster, or do both take the same time?

  Input
    First line : T (1 <= T <= 100) — number of test cases
    Each test case: X and Y (1 <= X, Y <= 10) — minutes by bike
    and by car respectively

  Output
    "CAR" if the car is faster, "BIKE" if the bike is faster, or
    "SAME" if both take the same time.

  Example
    Input:
        3
        1 5
        4 2
        6 6
    Output:
        BIKE
        CAR
        SAME

  Idea — compare the two times
    Smaller time means faster. X is the bike's time and Y is the
    car's time, so:
        X < Y  ->  the bike is faster  ->  BIKE
        X > Y  ->  the car is faster   ->  CAR
        X == Y ->  same time           ->  SAME

  Note
    - The values are minutes, not speeds — "smaller = faster" is the
      whole logic, nothing to divide.
    - Three separate `if`s are safe here because the conditions are
      mutually exclusive; `if / else if / else` says the same thing
      more directly.
    - `while (t != 0) { ... t--; }` is a counted loop; `while (t--)`
      is the shorter form used elsewhere in the sheets.
    - Output case does not matter to the judge here (the statement
      accepts any case), but matching "BIKE"/"CAR"/"SAME" is cleanest.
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

            int X, Y;
            cin >> X >> Y;
            if (X < Y)
            {
                  cout << "BIKE" << endl;
            }
            if (X > Y)
            {
                  cout << "CAR" << endl;
            }
            if (X == Y)
            {
                  cout << "SAME" << endl;
            }

            t--;
      }
      return 0;
}
*/
