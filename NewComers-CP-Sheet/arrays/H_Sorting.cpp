/*
  H. Sorting — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic H_Sorting.cpp -o run
      ./run
*/


/*
=====================================================================
  H. Sorting
=====================================================================

  Statement
    Print the numbers in sorted (ascending) order. Do not use
    built-in functions — the sheet suggests bubble sort or
    selection sort.

  Input
    First line : N (0 < N < 10^3)
    Second line: N numbers (-100 <= Ai <= 100)

  Output
    The sorted numbers, values separated by spaces.

  Example
    Input:
        3
        3 1 2
    Output: 1 2 3

    Input:
        4
        5 2 7 3
    Output: 2 3 5 7

  Idea — bubble sort (the version the sheet asks for)
    Repeat N-1 times: walk the array and swap any two
    neighbours that are out of order. Each full pass "bubbles"
    the next largest unsorted value to its final position at
    the end, so the last `pass` positions are already sorted
    and can be skipped.

        [ 3 1 2 ] -> [ 1 3 2 ] -> [ 1 2 3 ]   (largest to the end)

  Note
    - The code below uses the library `sort()` because it was
      what was submitted; the statement explicitly asks for
      bubble/selection sort as practice. Both give the same
      output — try rewriting it by hand once.
    - Bubble sort is O(N^2) with N < 10^3, which is ~10^6
      operations: fast enough here, but too slow for N = 10^5
      (that is what library sort's O(N log N) is for).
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

      sort(arr, arr + n);
      for (int i = 0; i < n; i++)
      {
            cout << arr[i] << " ";
      }

      delete[] arr;
      return 0;
}
*/
