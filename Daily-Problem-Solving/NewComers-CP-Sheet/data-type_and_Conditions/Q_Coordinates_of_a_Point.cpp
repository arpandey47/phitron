/*
  Q. Coordinates of a Point — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Q_Coordinates_of_a_Point.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  Q. Coordinates of a Point
=====================================================================

  Statement
    Given the coordinates (x, y) of a point, say where it
    lies. The output words are Portuguese (as in the original
    problem):

        (0, 0)      ->  Origem      (origin)
        y = 0       ->  Eixo X      (x-axis)
        x = 0       ->  Eixo Y      (y-axis)
        x>0 and y>0 ->  Q1          (quadrant 1)
        x<0 and y>0 ->  Q2
        x<0 and y<0 ->  Q3
        x>0 and y<0 ->  Q4

  Input
    One line: x y   (may be fractional)

  Output
    One of: Origem, Eixo X, Eixo Y, Q1, Q2, Q3, Q4

  Example
    Input:  0 0
    Output: Origem

    Input:  0 5
    Output: Eixo Y

    Input:  3 -2
    Output: Q4

  Idea
    Check in order of specificity: the origin first (both
    zero), then the axes (one zero), then the four quadrants
    by the signs of x and y.

  Note
    - ORDER matters. If the quadrants were checked first,
      (0, 5) would fall into a "x > 0 && y > 0" branch instead
      of Eixo Y — the axes must be excluded before quadrants.
    - x == 0 compares a double with 0. That is safe here:
      a zero coordinate in the input (0 or 0.00) parses to
      exactly 0.0, and any genuinely non-zero coordinate stays
      non-zero.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      double x, y;
      cin >> x >> y;

      if (x == 0 && y == 0)
      {
            cout << "Origem\n";
      }
      else if (y == 0)
      {
            cout << "Eixo X\n";
      }
      else if (x == 0)
      {
            cout << "Eixo Y\n";
      }
      else if (x > 0 && y > 0)
      {
            cout << "Q1\n";
      }
      else if (x < 0 && y > 0)
      {
            cout << "Q2\n";
      }
      else if (x < 0 && y < 0)
      {
            cout << "Q3\n";
      }
      else
      {
            cout << "Q4\n";
      }

      return 0;
}
*/
