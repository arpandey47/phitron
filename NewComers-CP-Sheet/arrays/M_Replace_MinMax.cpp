/*
  M. Replace MinMax — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic M_Replace_MinMax.cpp -o run
      ./run
*/


/*
=====================================================================
  M. Replace MinMax
=====================================================================

  Statement
    Find the minimum and the maximum of the array, then SWAP
    them and print the array. All numbers are distinct, so the
    minimum and maximum are different elements.

  Input
    First line : N (2 <= N <= 1000)
    Second line: N numbers (-10^5 <= Ai <= 10^5), all distinct

  Output
    The array after the swap, values separated by spaces
    (one newline at the end).

  Example
    Input:
        5
        4 1 3 10 8
    Output: 4 10 3 1 8
    (min 1 at index 1 <-> max 10 at index 3)

  Idea — remember positions, not just values
    One pass keeps four things: the smallest value seen, the
    largest value seen, and the INDEX of each. Then swap by
    writing the values into each other's saved positions:

        arr[minIdx] = maxVal;
        arr[maxIdx] = minVal;

  Note
    - Saving only the values is not enough — to swap you must
      know WHERE they were.
    - `int arr[1005]` is a fixed size here instead of `new[]`:
      N <= 1000 is guaranteed, so 1005 slots always fit and
      there is nothing to free.
    - The two `if`s are separate (not `else if`) because one
      element can only be min or max here, but with duplicates
      written as `<=`/`>=` the same structure still works.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int n;
      cin >> n;

      int arr[1005];
      for (int i = 0; i < n; i++)
      {
            cin >> arr[i];
      }

      int minVal = arr[0];
      int maxVal = arr[0];
      int minIdx = 0;
      int maxIdx = 0;

      for (int i = 1; i < n; i++)
      {
            if (arr[i] < minVal)
            {
                  minVal = arr[i];
                  minIdx = i;
            }
            if (arr[i] > maxVal)
            {
                  maxVal = arr[i];
                  maxIdx = i;
            }
      }

      arr[minIdx] = maxVal;
      arr[maxIdx] = minVal;

      for (int i = 0; i < n; i++)
      {
            cout << arr[i] << " ";
      }
      cout << '\n';

      return 0;
}
*/
