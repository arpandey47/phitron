/*
  R. Sequence of Numbers and Sum — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic R_Sequence_of_Numbers_and_Sum.cpp -o run
      ./run
*/


/*
=====================================================================
  R. Sequence of Numbers and Sum
=====================================================================

  Statement
    The input has several lines, each holding two numbers N and M.
    For each line print one line containing:

      1. the numbers between N and M inclusive, separated by
         single spaces,
      2. the text " sum =",
      3. the sum of those numbers.

    Stop as soon as either N or M is <= 0, and print nothing for
    that line.

  Input
    Multiple lines: N and M (-100 <= N, M <= 100)
    The last line contains a number <= 0.

  Output
    One answer line per input line, in the format above.

  Example
    Input:
        5 2
        5 7
        5 -1
    Output:
        2 3 4 5 sum =14
        5 6 7 sum =18

  Idea — normalise the order first
    N may be greater than M, so min() and max() give the real
    start and end. The for loop then prints each value and adds it
    to total; after the loop, the sum is printed on the same line.

  Note
    - The negative values never reach the loop: the a <= 0 || b <= 0
      check breaks out before min/max and printing.
    - "sum =" is followed directly by the number — no space after
      the '=' — exactly as the statement shows.
    - total is reset for every line; a sum that carries over
      between test cases is a classic bug.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int a, b;
      while (cin >> a >> b)
      {
            if (a <= 0 || b <= 0)
            {
                  break;
            }

            int minValue = min(a, b);
            int maxValue = max(a, b);
            int total = 0;

            for (int i = minValue; i <= maxValue; i++)
            {
                  cout << i << " ";
                  total += i;
            }

            cout << "sum =" << total << '\n';
      }

      return 0;
}
*/
