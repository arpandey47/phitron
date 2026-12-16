/*
  X. Two intervals — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic X_Two_intervals.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  X. Two intervals
=====================================================================

  Statement
    Given two intervals [l1, r1] and [l2, r2], print their
    intersection.

  Input
    One line: l1 r1 l2 r2

  Output
    Two numbers — the start and the end of the common interval.
    If the intervals do not intersect, print -1.

  Example
    Input:  1 15 5 27  ->  Output: 5 15
    Input:  2 5 6 12   ->  Output: -1

  Idea — max of the starts, min of the ends
    Two intervals share points from the later start

        left  = max(l1, l2)

    up to the earlier end

        right = min(r1, r2)

    If left <= right, [left, right] is the intersection; otherwise
    left is past right and there is nothing in common.

  Note
    - `left == right` is a single shared point, and it still counts
      as an intersection — that is why the test is <= and not <.
    - long long is used even though the numbers here are small; on
      interval problems the bounds are often up to 10^9 and the
      habit costs nothing.
    - The -1 case is the "no overlap" branch, not an error.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      long long l1, r1, l2, r2;
      cin >> l1 >> r1 >> l2 >> r2;

      long long left = max(l1, l2);
      long long right = min(r1, r2);

      if (left <= right)
      {
            cout << left << " " << right << "\n";
      }
      else
      {
            cout << -1 << "\n";
      }

      return 0;
}
*/
