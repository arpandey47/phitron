/*
  A. 1 to N — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic A_1_to_N.cpp -o run
      ./run
*/


/*
=====================================================================
  A. 1 to N
=====================================================================

  Statement
    Given a number N, print the numbers from 1 to N, each on its
    own line.

  Input
    One line: N (1 <= N <= 10^3)

  Output
    N lines — 1, 2, ..., N

  Example
    Input:  5
    Output:
        1
        2
        3
        4
        5

  Idea
    A single for loop with i = 1, 2, ..., n prints i once per
    iteration. This is the basic "counted loop" pattern that
    every other loop problem builds on.

  Note
    - endl prints a newline AND flushes the output buffer each
      time. Fine here (N <= 1000); for very large output '\n' is
      faster.
    - The loop condition is i <= n, so n itself is included.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;
      for (int i = 1; i <= n; i++)
      {
            cout << i << endl;
      }
      return 0;
}
*/
