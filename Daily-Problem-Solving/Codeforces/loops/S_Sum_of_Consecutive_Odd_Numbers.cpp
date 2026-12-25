/*
  S. Sum of Consecutive Odd Numbers — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic S_Sum_of_Consecutive_Odd_Numbers.cpp -o run
      ./run
*/


/*
=====================================================================
  S. Sum of Consecutive Odd Numbers
=====================================================================

  Statement
    Given two numbers X and Y, print the sum of all odd numbers
    between them, excluding X and Y themselves.

  Input
    First line: T (1 <= T <= 10) — the number of test cases
    Next T lines: two numbers X and Y (0 <= X, Y <= 10^4)

  Output
    One line per test case: the sum of the odd numbers strictly
    between X and Y.

  Example
    Input:
        3
        5 6
        10 4
        4 9
    Output:
        0
        21
        12

  Idea
    Start from min + 1 and stop before max, so the two endpoints
    are skipped. Inside the range, i % 2 == 1 picks the odd values
    and total += i adds them up. Each test case starts from
    total = 0.

  Note
    - The endpoints are excluded by the loop bounds (min + 1 and
      i < max), not by any if inside — that is the cleanest way.
    - "Odd" is a property of the whole number, so negative numbers
      would matter in general; here the input is non-negative, so
      i % 2 == 1 is enough.
    - O(max - min) per test case; tiny for these limits. The closed
      form (sum of arithmetic progression) exists but is not needed.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;
      while (n--)
      {
            int a, b;
            cin >> a >> b;
            int total = 0;
            int maxValue = max(a, b);
            int minValue = min(a, b);

            for (int i = minValue+1; i < maxValue; i++)
            {
                  if (i % 2 == 1)
                  {
                        total += i;
                  }
            }
            cout << total << endl;
      }

      return 0;
}
*/
