/*
  B. Searching — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic B_Searching.cpp -o run
      ./run
*/


/*
=====================================================================
  B. Searching
=====================================================================

  Statement
    Given an array A of N numbers and a number X, determine
    whether X exists in the array. Print the position where X
    is found FIRST (0-indexed); if it does not exist, print -1.

  Input
    First line : N (1 <= N <= 10^5)
    Second line: N numbers (0 <= Ai <= 10^9)
    Third line : X (0 <= X <= 10^9)

  Output
    The first position of X (0-based), or -1.

  Example
    Input:
        3
        3 0 1
        0
    Output: 1           (0 sits at index 1)

    Input:
        5
        1 3 0 4 5
        10
    Output: -1          (10 is not in the array)

    Input:
        4
        2 3 2 1
        2
    Output: 0           (2 appears twice — the FIRST index wins)

  Idea — linear search
    Walk the array left to right. The moment arr[i] equals X,
    remember i and break: everything after a break is never
    checked, so the answer is automatically the first match.
    If the loop finishes without a match, -1 was left behind.

  Note
    - The else-branch writes indexNumber = -1 on every
      non-match, so after the last element the variable holds
      -1 — that is how the "not found" answer survives the
      loop.
    - O(N): up to 10^5 checks, instant.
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
      int numberTofind;
      cin >> numberTofind;
      int indexNumber;

      for (int i = 0; i < n; i++)
      {
            if (arr[i] == numberTofind)
            {
                  indexNumber = i;
                  break;
            }
            else
            {
                  indexNumber = -1;
            }
      }

      cout << indexNumber;

      delete[] arr;
      return 0;
}
*/
