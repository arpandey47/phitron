/*
  V. PUM — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic V_PUM.cpp -o run
      ./run
*/


/*
=====================================================================
  V. PUM
=====================================================================

  Statement
    Given a number N, print N lines of the PUM game. Each line
    shows three increasing numbers followed by the word PUM; the
    next line continues after skipping one number.

  Input
    One line: N (1 <= N <= 20)

  Output
    N lines.

  Example
    Input:  3
    Output:
        1 2 3 PUM
        5 6 7 PUM
        9 10 11 PUM

  Idea — one running counter
    curr starts at 1. Each line prints curr, curr + 1, curr + 2 and
    then "PUM"; after the line, curr += 4 jumps over the fourth
    number (the one replaced by "PUM").

  Note
    - The pattern is the multiples-of-four rule: the 4th, 8th, 12th
      ... numbers are never printed.
    - The loop runs exactly n times — the counter curr is separate
      and is what follows the number sequence.
    - No extra spaces: a single space between values, then a single
      space before "PUM".
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;

      int curr = 1;
      for (int i = 0; i < n; i++)
      {
            cout << curr << " " << curr + 1 << " " << curr + 2 << " PUM\n";
            curr += 4;
      }

      return 0;
}
*/
