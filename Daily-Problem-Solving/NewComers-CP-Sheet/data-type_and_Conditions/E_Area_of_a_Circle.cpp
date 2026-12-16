/*
  E. Area of a Circle — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic E_Area_of_a_Circle.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  E. Area of a Circle
=====================================================================

  Statement
    Given the radius r of a circle, print its area using
    PI = 3.141592653, with exactly 9 digits after the decimal
    point.

  Input
    One line: r (may be fractional)

  Output
    The area, fixed to 9 decimal places.

  Example
    Input:  1
    Output: 3.141592653

  Idea
    area = PI * r * r, printed with fixed << setprecision(9).

  Note
    - Without fixed << setprecision(9) cout would print only
      about 6 significant digits (e.g. 3.14159), which the
      judge would reject.
    - The PI value is given in the statement — do not use M_PI,
      its precision and even its availability differ between
      compilers.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      double r;
      cin >> r;
      double doubleOfR = (r * r);
      double area = 3.141592653 * doubleOfR;
      cout << fixed << setprecision(9) << area << endl;
      return 0;
}
*/
