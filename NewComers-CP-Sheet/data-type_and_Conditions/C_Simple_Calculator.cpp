/*
  C. Simple Calculator — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic C_Simple_Calculator.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  C. Simple Calculator
=====================================================================

  Statement
    Given two integers, print their sum, product and difference,
    each in the format:

        a + b = <sum>
        a * b = <product>
        a - b = <difference>

  Input
    One line: a b

  Output
    Three lines — + first, then *, then -.

  Example
    Input:  10 5
    Output:
        10 + 5 = 15
        10 * 5 = 50
        10 - 5 = 5

  Idea
    Read both numbers, compute all three results into long long
    variables, then print each line with its fixed label.

  Note — why long long
    If a and b were plain int, a * b could overflow: a 32-bit
    int holds roughly up to 2 * 10^9, and two values near 10^9
    multiply to about 10^18. long long (64-bit) holds that.
    Writing y = (long long)a * b (type casting) would do the
    same thing for an int a.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      long long a, b;
      cin >> a >> b;

      long long sum = a + b;
      long long prod = a * b;
      long long diff = a - b;

      cout << a << " + " << b << " = " << sum << '\n';
      cout << a << " * " << b << " = " << prod << '\n';
      cout << a << " - " << b << " = " << diff << '\n';

      return 0;
}
*/
