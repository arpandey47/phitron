/*
  L. New Array — NewComers CP Sheet (Sheet #5, Functions)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic L_New_Array.cpp -o run
      ./run
*/


/*
=====================================================================
  L. New Array
=====================================================================

  Statement
    Given two arrays A and B of size N, print a new array C that
    holds B followed by A.
    The problem must be solved using a function.

  Input
    First line : N (1 <= N <= 10^3)
    Second line: N numbers — array A
    Third line : N numbers — array B

  Output
    The 2N numbers of C, separated by spaces.

  Example
    Input:
        2
        1 2
        3 4
    Output: 3 4 1 2

  Idea — two copy loops writing different halves
    `createNewArray(a, b, c, n)` copies B into c[0 .. n-1] and A
    into c[n .. 2n-1]. The offset `i + n` is what places A after B;
    main() then prints the first 2n elements.

  Note
    - C needs room for 2N values: `int c[2005]` covers N = 1000.
    - The order is B first, then A — the opposite of how they are
      read, which is easy to get backwards.
    - The function returns nothing; it fills the array passed in
      (arrays are passed as pointers, so the caller sees the
      changes). Returning a new array instead would mean dynamic
      allocation and a delete[] in main.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
void createNewArray(int a[], int b[], int c[], int n)
{

      for (int i = 0; i < n; i++)
      {
            c[i] = b[i];
      }
      for (int i = 0; i < n; i++)
      {
            c[i + n] = a[i];
      }
}

int main()
{
      int n;
      cin >> n;

      int a[1005], b[1005], c[2005];

      for (int i = 0; i < n; i++)
      {
            cin >> a[i];
      }
      for (int i = 0; i < n; i++)
      {
            cin >> b[i];
      }

      createNewArray(a, b, c, n);

      for (int i = 0; i < 2 * n; i++)
      {
            cout << c[i] << " ";
      }
      cout << "\n";

      return 0;
}
*/
