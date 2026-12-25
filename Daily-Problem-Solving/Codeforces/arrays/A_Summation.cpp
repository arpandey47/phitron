/*
  A. Summation — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic A_Summation.cpp -o run
      ./run
*/


/*
=====================================================================
  A. Summation
=====================================================================

  Statement
    Given a number N and an array A of N numbers, print the
    absolute value of their sum.

    absolute value = remove the negative sign: |-5| = 5, |7| = 7

  Input
    First line : N (1 <= N <= 10^5)
    Second line: N numbers (-10^9 <= Ai <= 10^9)

  Output
    |A1 + A2 + ... + AN|  (no newline at the end)

  Example
    Input:
        4
        7 2 1 3
    Output: 13          (7 + 2 + 1 + 3 = 13)

    Input:
        3
        -1 2 -3
    Output: 2           (-1 + 2 - 3 = -2, |-2| = 2)

  Idea
    Read the numbers one at a time into a running total, then
    apply abs() once to the FINAL sum — not to each number
    (|-1| + |2| + |-3| = 6 would be wrong).

  Note
    - The sum needs long long: 10^5 numbers of 10^9 add up to
      10^14, far past a 32-bit int.
    - The loop reads and adds in one pass — no array storage is
      actually needed, but keeping it as an array problem is
      how the sheet introduces the pattern.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;
      long long total = 0;
      while (n--)
      {
            long long a;
            cin >> a;
            total += a;
      }
      cout << abs(total);
      return 0;
}
*/
