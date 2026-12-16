/*
  G. Palindrome Array — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic G_Palindrome_Array.cpp -o run
      ./run
*/


/*
=====================================================================
  G. Palindrome Array
=====================================================================

  Statement
    Determine whether the array is a palindrome.

    An array is a palindrome if it reads the same backward and
    forward: {1} and {1,2,3,2,1} are; {1,12} and {4,7,5,4}
    are not.

  Input
    First line : N (1 <= N <= 10^5)
    Second line: N numbers (1 <= Ai <= 10^9)

  Output
    "YES" if the array is a palindrome, otherwise "NO"
    (no newline at the end).

  Example
    Input:
        5
        1 3 2 3 1
    Output: YES

    Input:
        4
        1 2 3 4
    Output: NO

  Idea — two pointers meeting in the middle
    i walks from the left, j walks from the right. The first
    pair where arr[i] != arr[j] proves it is NOT a palindrome,
    so the loop breaks immediately. If the pointers finish
    without a mismatch, every mirrored pair matched: YES.

  Note
    - The counter approach (is_Palindrome) is fragile: an
      all-matching array must still END with a positive count.
      The fix is to keep a `foundMismatch` flag instead — see
      the Important Corrections note in the folder readme.
    - With N = 1 the loop body never runs (i = 0 is not < j),
      so the flag keeps its starting value; a single-element
      array must print YES.
    - `is_Palindrome += 1` only counts matched pairs — it does
      not need to count all of them, only to stay > 0.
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

      bool isPalindrome = true;
      for (int i = 0, j = n - 1; i < j; i++, j--)
      {
            if (arr[i] != arr[j])
            {
                  isPalindrome = false;
                  break;
            }
      }

      if (isPalindrome)
      {
            cout << "YES";
      }
      else
      {
            cout << "NO";
      }

      delete[] arr;
      return 0;
}
*/
