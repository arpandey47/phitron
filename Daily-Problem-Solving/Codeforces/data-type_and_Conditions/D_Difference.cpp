/*
  D. Difference — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic D_Difference.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  D. Difference
=====================================================================

  Statement
    Given four integers a, b, c and d, compute a * b - c * d
    and print it with the label "Difference".

  Input
    One line: a b c d

  Output
    Difference = <a*b - c*d>

  Example
    Input:  1 2 3 4
    Output: Difference = -10

    (1 * 2 - 3 * 4 = 2 - 12 = -10)

  Idea
    Read the four numbers, evaluate the two products and their
    difference once, print with the fixed prefix.

  Note
    The products can be large, so long long keeps a*b - c*d
    from overflowing a 32-bit int.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      long long  a, b, c, d;
      cin >> a >> b >> c >> d;
      long long x = (a * b) - (c * d);
      cout << "Difference" << " = "<< x << endl;
      return 0;
}
*/
