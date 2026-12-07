/*
  H. Two Numbers — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic H_Two_numbers.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  H. Two Numbers
=====================================================================

  Statement
    Given two integers a and b, print the floor, ceil and round
    of the division a / b, one per line:

        floor a / b = <value>
        ceil a / b = <value>
        round a / b = <value>

  Input
    One line: a b

  Output
    Three lines.

  Example
    Input:  3 2
    Output:
        floor 3 / 2 = 1
        ceil 3 / 2 = 2
        round 3 / 2 = 2

    (3 / 2 = 1.5 → floor 1, ceil 2, round 2)

  Idea
    Convert the division to double FIRST, then let <cmath>'s
    floor(), ceil() and round() do their jobs.

  Note — the cast is the whole problem
    (double)a / b makes the division real (1.5). Without the
    cast, a / b would be integer division (3 / 2 → 1) and all
    three functions would print 1 — floor, ceil and round of
    an already-truncated value.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    double result = (double)a / b;

    cout << "floor " << a << " / " << b << " = " << floor(result) << '\n';
    cout << "ceil " << a << " / " << b << " = " << ceil(result) << '\n';
    cout << "round " << a << " / " << b << " = " << round(result) << '\n';

    return 0;

}
*/
