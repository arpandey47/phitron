/*
  K. Sum Digits — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic K_Sum_Digits.cpp -o run
      ./run
*/


/*
=====================================================================
  K. Sum Digits
=====================================================================

  Statement
    Given N digits written together as one string (no spaces),
    print the sum of those digits.

  Input
    First line : N (1 <= N <= 10^6)
    Second line: N digits (0 <= Ai <= 9), written back to back

  Output
    The sum of the digits (no newline at the end).

  Example
    Input:
        5
        13305
    Output: 12
    (1 + 3 + 3 + 0 + 5 = 12)

  Idea — char digits become numbers
    Each character '1', '3', ... is stored as its ASCII code.
    In ASCII, '0' = 48, '1' = 49, ..., '9' = 57, so subtracting
    48 turns the character back into the digit it stands for:

        '1' - 48  ->  49 - 48  ->  1

    Read the string once, subtract 48 from every character and
    add it to a running total.

  Note
    - Because the digits have no spaces, reading with `cin >>
      arr[i]` one char at a time works: characters are taken
      from the input one by one.
    - The total needs int at most: 10^6 digits of 9 sum to
      9*10^6, safely inside a 32-bit int.
    - `- '0'` is the more common spelling of `- 48`; both are
      the same number.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;
      char* arr = new char[n];
      for (int i = 0; i < n; i++)
      {
            cin >> arr[i];
      }
      int total = 0;
      for (int i = 0; i < n; i++)
      {
            int a = arr[i]-48;
            total += a;
      }
      cout << total;
      delete[] arr;
      return 0;
}
*/
