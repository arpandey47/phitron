/*
  Y. Easy Fibonacci — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Y_Easy_Fibonacci.cpp -o run
      ./run
*/


/*
=====================================================================
  Y. Easy Fibonacci
=====================================================================

  Statement
    Given a number N, print the first N numbers of the Fibonacci
    sequence, where

        fib(1) = 0
        fib(2) = 1
        fib(n) = fib(n - 1) + fib(n - 2)

  Input
    One line: N (1 <= N <= 45)

  Output
    The first N Fibonacci numbers, separated by a space.

  Example
    Input:  7
    Output: 0 1 1 2 3 5 8

  Idea — keep only the last two values
    a and b hold fib(i) and fib(i + 1). Each iteration prints a,
    then next = a + b; a = b; b = next slides the window one step
    forward. No array and no recursion — O(N) time, O(1) memory.

  Note
    - The window shift order matters: next must be computed BEFORE
      a and b are overwritten.
    - The ternary (i == n ? '\n' : ' ') prints a space between
      numbers and a newline only after the last one — no trailing
      space.
    - Recursive fib(n) would recompute the same values again and
      again (exponential time); the loop version is the standard
      fix. At N = 45 the values still fit comfortably in int.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int n;
      cin >> n;

      int a = 0, b = 1;
      for (int i = 1; i <= n; i++)
      {
            cout << a << (i == n ? '\n' : ' ');
            int next = a + b;
            a = b;
            b = next;
      }

      return 0;
}
*/
