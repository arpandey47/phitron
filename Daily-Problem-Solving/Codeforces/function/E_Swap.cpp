/*
  E. Swap — NewComers CP Sheet (Sheet #5, Functions)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic E_Swap.cpp -o run
      ./run
*/


/*
=====================================================================
  E. Swap
=====================================================================

  Statement
    Given two numbers X and Y, print them after swapping.
    The problem must be solved using a function.

  Input
    One line: X and Y (0 <= X, Y <= 10^5)

  Output
    Y X

  Example
    Input:  5 2
    Output: 2 5

  Idea
    The function receives copies of the two numbers, swaps the
    copies using a temporary, and prints them:

        temp = a;  a = b;  b = temp;

  Note
    - Pass by value: a and b inside the function are COPIES. The
      swap is real inside the function, but main()'s variables are
      untouched. That is fine here because the function prints the
      result itself.
    - To actually swap the caller's variables the parameters would
      have to be references: `void variableSwap(int &a, int &b)`.
    - The function's return type is int and it returns 0 although
      the value is never used — `void` would say what it means,
      since the work is the printing, not a result.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int variableSwap(int a, int b)
{
      int temp = a;
      a = b;
      b = temp;
      cout << a << " " << b << endl;
      return 0;
}
int main()
{
      int a, b;
      cin >> a >> b;
      variableSwap(a, b);
      return 0;
}
*/
