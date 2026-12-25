/*
  F. Reversing — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic F_Reversing.cpp -o run
      ./run
*/


/*
=====================================================================
  F. Reversing
=====================================================================

  Statement
    Print the array in reversed order, without using built-in
    functions.

  Input
    First line : N (1 <= N <= 10^3)
    Second line: N numbers (0 <= Ai <= 10^9)

  Output
    The array backwards, values separated by spaces.

  Example
    Input:
        4
        5 1 3 2
    Output: 2 3 1 5

    Input:
        5
        1 2 3 4 5
    Output: 5 4 3 2 1

  Idea — swap from both ends
    i starts at the left, j starts at the right. Swap arr[i]
    with arr[j], then move i one step right and j one step
    left. When they cross (i >= j) every pair has been swapped
    and the array is reversed IN PLACE.

        i -> [ 5  1  3  2 ] <- j   swap ->  [ 2  1  3  5 ]
              i+1          j-1               i ->    <- j

  Note
    - The condition is `i < j`, not `i != j`: with an odd N
      the middle element lands on itself, and with `!=` the
      pointers would cross and swap back.
    - The print loop runs left to right over the already
      swapped array — no second reversal is needed.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int a;
      cin >> a;
      int* arr = new int[a];
      for (int i = 0; i < a; i++)
      {
            cin >> arr[i];
      }

      for (int i = 0, j = a - 1; i < j; i++, j--)
      {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
      }
      for (int i = 0; i < a; i++)
      {
            cout << arr[i] << " ";
      }

      delete[] arr;
      return 0;
}
*/
