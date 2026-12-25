/*
  F. Multiplication table — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic F_Multiplication_table.cpp -o run
      ./run
*/


/*
=====================================================================
  F. Multiplication table
=====================================================================

  Statement
    Given a number N, print its multiplication table for the
    numbers 1 to 12 — one line per multiplier.

  Input
    One line: N (1 <= N <= 50)

  Output
    12 lines in the form:  N * i = N*i

  Example
    Input:  1
    Output:
        1 * 1 = 1
        1 * 2 = 2
        1 * 3 = 3
        ...
        1 * 12 = 12

    Input:  2
    Output:
        2 * 1 = 2
        2 * 2 = 4
        ...
        2 * 12 = 24

  Idea
    A loop from i = 1 to 12 computes mul = n * i and prints the
    line: the number, the fixed '*', the multiplier and the product.

  Note
    - The 12 is fixed by the statement — that is the loop bound,
      not N.
    - '*' is printed as a character, so the line reads
      "2 * 3 = 6" with spaces on both sides of the star.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;
      for (int i = 1; i <= 12; i++)
      {
            int mul = n * i;
            cout << n << " " << '*' << " " << i  << " = " << mul << endl;
      }
      return 0;
}
*/
