/*
  F. Digits Summation — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic F_Digits_Summation.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  F. Digits Summation
=====================================================================

  Statement
    Given two integers, print the sum of their last digits.

  Input
    One line: a b

  Output
    One number — (last digit of a) + (last digit of b).

  Example
    Input:  29 48
    Output: 17

    (9 + 8 = 17)

  Idea
    n % 10 keeps only the last digit of n. Add the two results.

  Note
    % gives the last digit directly — no need to convert the
    number to a string or divide repeatedly. Works for the
    positive values in the constraints.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      long long a, b;
      cin >> a >> b;
      int totalOFLastDigits = (a % 10) + (b%10);
      cout << totalOFLastDigits << endl;
      return 0;
}
*/
