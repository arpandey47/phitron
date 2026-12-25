/*
  T. Sort Numbers — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic T_Sort_Numbers.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  T. Sort Numbers
=====================================================================

  Statement
    Given three numbers, print them in ASCENDING order (one per
    line), then an empty line, then the original three in the
    order they were input (one per line).

  Input
    One line: three integers

  Output
    3 lines — sorted numbers
    1 empty line
    3 lines — original numbers

  Example
    Input:  3 1 2
    Output:
        1
        2
        3
                        <- empty line
        3
        1
        2

  Idea — sort a COPY, keep the original
    original[3] keeps the input order; sortedArr[3] is a copy
    that sort(sortedArr, sortedArr + 3) reorders in place.
    Printing both gives sorted first, original last.

  Note
    - Sorting the copy (not original[]) is what lets the second
      half print the numbers in input order.
    - cout << '\n' after the sorted block draws the empty line
      between the two halves.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int original[3], sortedArr[3];

      for (int i = 0; i < 3; i++)
      {
            cin >> original[i];
            sortedArr[i] = original[i];
      }

      sort(sortedArr, sortedArr + 3);

      for (int i = 0; i < 3; i++)
      {
            cout << sortedArr[i] << '\n';
      }

      cout << '\n';

      for (int i = 0; i < 3; i++)
      {
            cout << original[i] << '\n';
      }

      return 0;
}
*/
