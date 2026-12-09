/*
  J. Lucky Array — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic J_Lucky_Array.cpp -o run
      ./run
*/


/*
=====================================================================
  J. Lucky Array
=====================================================================

  Statement
    Determine if the array is lucky. The array is lucky when
    the FREQUENCY (how many times it appears) of the minimum
    element is odd.

  Input
    First line : N (2 <= N <= 1000)
    Second line: N numbers (-10^5 <= Ai <= 10^5)

  Output
    "Lucky" if the frequency is odd, otherwise "Unlucky"
    (one per line).

  Example
    Input:
        5
        8 8 9 5 9
    Output: Lucky
    (minimum 5 appears once — 1 is odd)

    Input:
        5
        3 3 3 5 3
    Output: Unlucky
    (minimum 3 appears 4 times — 4 is even)

  Idea — two passes
    Pass 1 finds the minimum with the usual running-min scan.
    Pass 2 counts how often that minimum occurs. Then one
    parity check decides the answer:

        count % 2 != 0  ->  Lucky

  Note
    - The ternary `cond ? cout << "Lucky" : cout << "Unlucky"`
      is just a compact if/else — both branches are statements,
      so it compiles as a single expression.
    - Finding the minimum first is required: counting the
      "most common element" would be a different problem.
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
      int mn = arr[0];
      for (int i = 1; i < n; i++)
      {
            if (arr[i] < mn)
            {
                  mn = arr[i];
            }
      }

      int count = 0;
      for (int i = 0; i < n; i++)
      {
            if (arr[i] == mn)
            {
                  count++;
            }
      }

      count % 2 != 0 ? cout << "Lucky" << endl : cout << "Unlucky" << endl;

      delete[] arr;
      return 0;
}
*/
