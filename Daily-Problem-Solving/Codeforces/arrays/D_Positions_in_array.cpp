/*
  D. Positions in array — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic D_Positions_in_array.cpp -o run
      ./run
*/


/*
=====================================================================
  D. Positions in array
=====================================================================

  Statement
    Print the position and value of every array element that is
    less than or equal to 10, one per line, in the format
    `A[i] = X`.

  Input
    First line : N (2 <= N <= 1000)
    Second line: N numbers (-10^5 <= Ai <= 10^5)
    (at least one element is <= 10)

  Output
    One line per matching element: A[<index>] = <value>

  Example
    Input:
        5
        1 2 100 0 30
    Output:
        A[0] = 1
        A[1] = 2
        A[3] = 0

    (100 and 30 are > 10, so their lines are skipped)

  Idea
    One pass: for each i, if arr[i] <= 10 print the line right
    away — no second array is needed because the output order
    is the input order.

  Note
    - The index in the output is 0-based, exactly as the
      sample shows (`A[0] = 1`).
    - The line is built from pieces: `"A" << '[' << i << ']'`
      prints the brackets literally — `[` and `]` are just
      characters.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;
      int* arr = new int[n];
      for (int i = 0; i < n; i++)
      {
            cin >> arr[i];
      }

      for (int i = 0; i < n; i++)
      {
            if (arr[i] <= 10)
            {
                  cout << "A" << '[' << i << ']' << " = " << arr[i] << endl;
            }
      }

      delete[] arr;
      return 0;
}
*/
