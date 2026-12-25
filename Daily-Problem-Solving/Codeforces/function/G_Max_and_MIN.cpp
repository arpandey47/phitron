/*
  G. Max and MIN — NewComers CP Sheet (Sheet #5, Functions)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic G_Max_and_MIN.cpp -o run
      ./run
*/


/*
=====================================================================
  G. Max and MIN
=====================================================================

  Statement
    Given an array A of N numbers, print its minimum and maximum.
    The problem must be solved using a function.

  Input
    First line : N (1 <= N <= 10^3)
    Second line: N numbers (0 <= Ai <= 10^5)

  Output
    minimum maximum   (separated by a space)

  Example
    Input:
        5
        10 13 95 1 3
    Output: 1 95

  Idea — running min and max in one pass
    Start with `minimum = INT_MAX` and `maximum = INT_MIN` (values
    no input can beat), then compare each element against both.
    After the loop the two extremes hold the answer.

  Note
    - The array is built inside the function, which also reads the
      input. It works, but a function that both reads and prints is
      harder to reuse; the cleaner split is: main reads, the
      function takes the array and returns the two values.
    - The original file used `int arr[n]` (a variable-length array).
      That is not standard C++ and GCC warns `-Wvla`; it is now
      `new int[n]` + `delete[]`, like the arrays sheet solutions.
    - `INT_MAX` / `INT_MIN` come from <climits> (pulled in by
      bits/stdc++.h) and are the safest starting values when the
      input range is unknown.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int minimum_maximum(int n)
{
      int minimum = INT_MAX, maximum = INT_MIN;
      int* arr = new int[n];
      for (int i = 0; i < n; i++)
      {
            cin >> arr[i];
      }
      for (int i = 0; i < n; i++)
      {
            if (arr[i] < minimum)
            {
                  minimum = arr[i];
            }
            if (arr[i] > maximum)
            {
                  maximum = arr[i];
            }
      }
      cout << minimum << " " << maximum;
      delete[] arr;
      return 0;
}
int main()
{
      int n;
      cin >> n;
      minimum_maximum(n);
      return 0;
}
*/
