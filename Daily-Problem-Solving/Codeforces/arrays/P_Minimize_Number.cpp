/*
  P. Minimize Number — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic P_Minimize_Number.cpp -o run
      ./run
*/


/*
=====================================================================
  P. Minimize Number
=====================================================================

  Statement
    While ALL numbers on the board are even, divide every one
    of them by 2 (that counts as one operation). Stop as soon
    as any number becomes odd. Print how many operations can
    be performed in total.

  Input
    First line : N (1 <= N <= 200)
    Second line: N numbers (1 <= Ai <= 10^9)

  Output
    The maximum number of operations.

  Example
    Input:
        3
        8 12 40
    Output: 2
    [8,12,40] -> [4,6,20] -> [2,3,10], and 3 is odd: stop.

    Input:
        4
        5 6 8 10
    Output: 0
    (5 is odd from the start — zero operations)

  Idea — the whole array moves only as fast as its slowest
  element
    One operation divides EVERY number, so the process stops
    when the number with the FEWEST factors of 2 turns odd.
    Count, for each element, how many times it can be halved
    while staying even:

        8  -> 3 halvings?  8,4,2 -> 3 stops... 8/2=4, 4/2=2,
              2/2=1 (odd): 3 times... but the array stops at
              2 rounds because 12 only has two 2s (12->6->3).

    The answer is the MINIMUM of those per-element counts —
    every round needs ALL numbers even.

  Note
    - No array needs to be stored: read one number, count its
      halvings, keep the running minimum, discard it.
    - `ans` starts at INT_MAX so the first element's count
      always replaces it (N >= 1 is guaranteed).
    - x is long long so dividing 10^9 repeatedly can never
      overflow (it only shrinks anyway, but int would work
      too — the choice is defensive).
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int n;
      cin >> n;

      int ans = INT_MAX;

      for (int i = 0; i < n; i++)
      {
            long long x;
            cin >> x;

            int cnt = 0;
            while (x % 2 == 0)
            {
                  x /= 2;
                  cnt++;
            }

            if (cnt < ans)
            {
                  ans = cnt;
            }
      }

      cout << ans << '\n';
      return 0;
}
*/
