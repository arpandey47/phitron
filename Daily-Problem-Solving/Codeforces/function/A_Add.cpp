/*
  A. Add — NewComers CP Sheet (Sheet #5, Functions)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic A_Add.cpp -o run
      ./run
*/


/*
=====================================================================
  A. Add
=====================================================================

  Statement
    Given two numbers X and Y, print their sum.
    The problem must be solved using a function.

  Input
    One line: X and Y (0 <= X, Y <= 10^5)

  Output
    X + Y

  Example
    Input:  5 2
    Output: 7

  Idea — the smallest useful function
    `int sum(int a, int b)` takes the two values as parameters and
    returns their total. main() reads, calls, prints.

        int sum(int a, int b) { return a + b; }

    Parameters are copies: changing a or b inside the function would
    not affect the caller's variables.

  Note
    - The function is declared BEFORE main, so no separate
      declaration (prototype) is needed. A function defined after
      main would have to be declared above it.
    - `};` after the closing brace: that semicolon is legal but
      unnecessary — a function definition is not a statement that
      needs one.
    - The return type is int because the sum (<= 2 * 10^5) fits
      comfortably; two values near 10^9 would need long long.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int sum(int a, int b)
{
      int total = a + b;
      return total;
};
int main()
{
      int a, b;
      cin >> a >> b;
      int total = sum(a, b);
      cout << total; 
      return 0;
}
*/
