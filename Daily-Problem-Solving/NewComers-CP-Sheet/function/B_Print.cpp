/*
  B. Print — NewComers CP Sheet (Sheet #5, Functions)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic B_Print.cpp -o run
      ./run
*/


/*
=====================================================================
  B. Print
=====================================================================

  Statement
    Given N, print all numbers from 1 to N, separated by a single
    space, with no leading or trailing space.
    The problem must be solved using a function.

  Input
    One line: N (1 <= N <= 10^3)

  Output
    1 2 ... N

  Example
    Input:  5
    Output: 1 2 3 4 5

  Idea — a void function that does the printing
    `void printNumbers(int n)` returns nothing: it prints inside
    the loop, so main() only has to call it. The space is printed
    BEFORE each number except the last:

        i == n  ->  print i alone
        else    ->  print i and a space

  Note
    - A function with no value to give back uses return type void;
      `return;` would be legal but optional.
    - The "no trailing space" rule is handled by the i == n check,
      not by trimming afterwards — printing is streamed, there is
      nothing to trim.
    - Since the last number has no newline here, the next output
      would continue on the same line; the judge does not need a
      final newline.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
void printNumbers(int n)
{
      for (int i = 1; i <= n; i++)
      {

            if (i == n)
            {
                  cout << i;
            }
            else
            {
                  cout << i << " ";
            }
      }
}

int main()
{
      int n;
      cin >> n;
      printNumbers(n);
      return 0;
}
*/
