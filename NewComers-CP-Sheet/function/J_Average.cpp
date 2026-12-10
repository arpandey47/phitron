/*
  J. Average — NewComers CP Sheet (Sheet #5, Functions)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic J_Average.cpp -o run
      ./run
*/


/*
=====================================================================
  J. Average
=====================================================================

  Statement
    Given an array A of N numbers, print their average (mean).
    The problem must be solved using a function.

  Input
    First line : N (1 <= N <= 10^4)
    Second line: N numbers (1 <= Ai <= 10^3)

  Output
    The average with fixed decimal places.

  Example
    Input:
        3
        1.0 2.0 5.0
    Output: 2.6666667

    Input:
        4
        1.0 7.0 4.0 9.0
    Output: 5.2500000

  Idea — sum in a double, divide once at the end
    `double getAverageValue(double arr[], int n)` adds every element
    into a double total and returns `total / n`. main() prints it
    with `fixed << setprecision(7)`.

  Note
    - `total` must be double. With an int total, the sum would be
      truncated and (for these samples) the division would also be
      integer division — the classic average bug.
    - The statement text says "6 digits after the decimal point",
      but every sample shows 7 (2.6666667, 5.2500000). The code
      prints 7 to match the samples — samples win over a statement
      typo.
    - The array is a fixed `double arr[10005]`, sized to the N
      limit, so no allocation is needed inside the function.
    - Passing an array to a function passes a pointer — the function
      sees the caller's elements, not a copy.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
double getAverageValue(double arr[], int n)
{
      double total = 0; 
      for (int i = 0; i < n; i++)
      {
            total += arr[i];
      }
      return total / n;
}
int main()
{
      int n;
      cin >> n;

      double arr[10005]; 
      for (int i = 0; i < n; i++)
      {
            cin >> arr[i];
      }

      double average = getAverageValue(arr, n);
      cout << fixed << setprecision(7) << average << "\n";

      return 0;
}
*/
