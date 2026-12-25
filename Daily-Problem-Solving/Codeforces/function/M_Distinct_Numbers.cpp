/*
  M. Distinct Numbers — NewComers CP Sheet (Sheet #5, Functions)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic M_Distinct_Numbers.cpp -o run
      ./run
*/


/*
=====================================================================
  M. Distinct Numbers
=====================================================================

  Statement
    Given an array A of size N, print how many different numbers it
    contains.
    The problem must be solved using a function.

  Input
    First line : N (0 <= N <= 10^3)
    Second line: N numbers (-10^3 <= Ai <= 10^3)

  Output
    The number of distinct values.

  Example
    Input:  3 / 1 2 2  ->  Output: 2
    Input:  5 / 1 8 9 2 9  ->  Output: 4

  Idea — sort first, then count changes
    After `sort(arr, arr + n)` equal values sit next to each other.
    So the distinct count is 1 (for the first element) plus the
    number of positions i where `arr[i] != arr[i - 1]`.

  Note
    - N can be 0, and the function must not count a phantom first
      element — hence the `if (n == 0) return 0;` guard.
    - Sorting reorders the caller's array (it is passed as a
      pointer). That is harmless here because only the count is
      printed, but it is worth remembering.
    - `sort` needs no extra array and runs in O(N log N) — fine at
      N = 1000. A frequency array over the -1000..1000 range would
      also work in O(N + range).
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int countDistinctNumbers(int arr[], int n)
{
      if (n == 0)
            return 0; 

      sort(arr, arr + n);

      int distinctCount = 1; 
      for (int i = 1; i < n; i++)
      {
            if (arr[i] != arr[i - 1])
            {
                  distinctCount++;
            }
      }
      return distinctCount;
}

int main()
{
      int n;
      cin >> n;

      int arr[1005]; 
      for (int i = 0; i < n; i++)
      {
            cin >> arr[i];
      }

      cout << countDistinctNumbers(arr, n) << "\n";
      return 0;
}
*/
