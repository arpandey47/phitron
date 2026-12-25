/*
  O. Fibonacci — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic O_Fibonacci.cpp -o run
      ./run
*/


/*
=====================================================================
  O. Fibonacci
=====================================================================

  Statement
    Print the N-th Fibonacci number, where the sequence starts

        F(1) = 0,  F(2) = 1,  F(3) = 1,  F(4) = 2,
        F(5) = 3,  F(6) = 5,  F(7) = 8, ...

    so each number is the sum of the two before it.

  Input
    One number N (the position to print).

  Output
    F(N), followed by a newline.

  Example
    Input: 6  ->  Output: 5      (0 1 1 2 3 [5])
    Input: 4  ->  Output: 2      (0 1 1 [2])

  Idea — keep only the last two values
    The full list is never stored. Two variables hold the
    previous two terms, and one loop folds them forward:

        cur   = prev1 + prev2
        prev2 = prev1
        prev1 = cur

    After N - 2 folds, `cur` holds F(N).

  Note
    - The two early returns handle N = 1 (prints 0) and
      N = 2 (prints 1) before `cur` exists — without them the
      loop would never run and `cur` would print 0 for N = 2.
    - long long keeps F(N) correct well past N = 45, where
      the value first exceeds a 32-bit int.
    - IMPORTANT CORRECTION: the original file's statement
      block was pasted from problem B (Searching) by mistake;
      the code always computed Fibonacci. The statement above
      matches what the code actually prints.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;
      if (n == 0 || n == 1)
      {
            cout << 0 << endl;
            return 0;
      }
      if (n == 2)
      {
            cout << 1 << endl;
            return 0;
      }
      long long prev2 = 0; 
      long long prev1 = 1; 
      long long cur = 0;
      for (int i = 3; i <= n; i++)
      {
            cur = prev1 + prev2;
            prev2 = prev1;
            prev1 = cur;
      }
      cout << cur << '\n';
      return 0;
}
*/
