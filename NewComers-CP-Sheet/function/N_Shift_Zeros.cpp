/*
  N. Shift Zeros — NewComers CP Sheet (Sheet #5, Functions)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic N_Shift_Zeros.cpp -o run
      ./run
*/


/*
=====================================================================
  N. Shift Zeros
=====================================================================

  Statement
    Given an array A of size N, print it after moving all zeroes to
    the right, keeping the other numbers in their original order.
    The problem must be solved using a function.

  Input
    First line : N (1 <= N <= 10^3)
    Second line: N numbers (0 <= Ai <= 10^3)

  Output
    The array with every zero at the end.

  Example
    Input:  4 / 2 0 0 5      ->  Output: 2 5 0 0
    Input:  5 / 1 5 0 7 4    ->  Output: 1 5 7 4 0

  Idea — two-phase compaction, in place
    `pos` is the next free slot for a non-zero value. One pass
    copies every non-zero element to `arr[pos++]`, which packs them
    at the front. A second loop fills the rest with zeroes.

        [2, 0, 0, 5]  ->  pack ->  [2, 5, _, _]  ->  fill -> [2, 5, 0, 0]

  Note
    - Shifting one zero at a time (swap zero with the next element)
      also works but costs O(N^2); this version is O(N).
    - The relative order of the non-zero numbers is preserved
      because they are copied in the order they are read.
    - The array is modified in place — no second array is needed,
      since pos never runs ahead of i.
    - This file includes only `<iostream>` rather than
      `bits/stdc++.h`; both compile fine, the smaller header just
      covers what is used.
=====================================================================
*/

/*
#include <iostream>
using namespace std;

void shiftZeros(int arr[], int n)
{
      int pos = 0; 
      for (int i = 0; i < n; i++)
      {
            if (arr[i] != 0)
            {
                  arr[pos] = arr[i];
                  pos++;
            }
      }
      while (pos < n)
      {
            arr[pos] = 0;
            pos++;
      }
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

      shiftZeros(arr, n);

      for (int i = 0; i < n; i++)
      {
            cout << arr[i] << " ";
      }
      cout << "\n";

      return 0;
}
*/
