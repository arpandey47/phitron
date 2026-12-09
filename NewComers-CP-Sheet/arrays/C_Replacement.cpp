/*
  C. Replacement — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic C_Replacement.cpp -o run
      ./run
*/


/*
=====================================================================
  C. Replacement
=====================================================================

  Statement
    Replace every POSITIVE number in the array by 1 and every
    NEGATIVE number by 2 (zeros stay 0), then print the array.

  Input
    First line : N (2 <= N <= 1000)
    Second line: N numbers (-10^5 <= Ai <= 10^5)

  Output
    The changed array, values separated by spaces.

  Example
    Input:
        5
        1 -2 0 3 4
    Output: 1 2 0 1 1

    (positive 1,3,4 -> 1; negative -2 -> 2; zero stays 0)

  Idea
    One pass rewrites every element IN PLACE, then a second
    pass prints the array. The three branches are
    negative / zero / positive.

  Note
    - The `else if (arr[i] == 0) arr[i] = 0;` branch does
      nothing — 0 is already correct. It is kept because it
      makes the three cases explicit and readable.
    - The output ends with a space after the last number; the
      judge accepts it.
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
            if (arr[i] < 0)
            {
                  arr[i] = 2;
            }
            else if (arr[i] == 0)
            {
                  arr[i] = 0;
            }
            else
            {
                  arr[i] = 1;
            }
      }

      for (int i = 0; i < n; i++)
      {
            cout << arr[i] << " ";
      }

      delete[] arr;
      return 0;
}
*/
