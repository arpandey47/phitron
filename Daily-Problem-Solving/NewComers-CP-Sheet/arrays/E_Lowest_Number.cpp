/*
  E. Lowest Number — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic E_Lowest_Number.cpp -o run
      ./run
*/


/*
=====================================================================
  E. Lowest Number
=====================================================================

  Statement
    Print the lowest number in the array and its position.
    If the minimum appears more than once, print the position
    of the FIRST one.

  Input
    First line : N (2 <= N <= 1000)
    Second line: N numbers (-10^5 <= Ai <= 10^5)

  Output
    <lowest number> <position>   (position is 1-indexed)

  Example
    Input:
        3
        1 2 3
    Output: 1 1

    Input:
        5
        5 6 2 3 2
    Output: 2 3

    (the lowest is 2; it sits at index 2 (0-based), printed as
     position 3 because the problem counts from 1)

  Idea — running minimum
    Start lowestNumber at INT_MAX and walk the array. Every
    strictly smaller element updates both the value and its
    index. Strict `<` means a tie keeps the EARLIER index —
    exactly the "first one" the statement asks for.

  Note
    - The position is printed as index + 1 (1-indexed), unlike
      problem B which is 0-indexed — read the sample each time.
    - The original file had a broken include
      (`#include<bits / stdc++.h>` with spaces) that failed to
      compile; fixed to the normal form.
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
      int lowestNumber = INT_MAX;
      int index;
      for (int i = 0; i < n; i++)
      {
            if (arr[i] < lowestNumber)
            {
                  lowestNumber = arr[i];
                  index = i;
            }
      }
      cout << lowestNumber << " " << index+1;

      delete[] arr;
      return 0;
}
*/
