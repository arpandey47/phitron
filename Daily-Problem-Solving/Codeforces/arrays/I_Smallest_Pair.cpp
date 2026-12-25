/*
  I. Smallest Pair — NewComers CP Sheet (Sheet #3, Arrays)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic I_Smallest_Pair.cpp -o run
      ./run
*/


/*
=====================================================================
  I. Smallest Pair
=====================================================================

  Statement
    For each test case, print the smallest possible value of
    Ai + Aj + j - i, where 1 <= i < j <= N (1-based positions).

  Input
    First line : T (1 <= T <= 100), number of test cases
    Each case  : N (2 <= N <= 100), then N numbers
                 (-10^6 <= Ai <= 10^6)

  Output
    One line per test case with the smallest sum.

  Example
    Input:
        1
        4
        20 1 9 4
    Output: 7
    (pair i=2, j=4: 1 + 4 + 4 - 2 = 7)

  Idea — split the expression
    All pairs (i, j) with i < j:

        Ai + Aj + j - i  =  (Ai - i)  +  (Aj + j)

    The (Ai - i) part only depends on i, the (Aj + j) part only
    on j. So walk j from left to right while keeping

        best = minimum of (Ak - k) over every k already seen

    For the current j the cheapest answer is best + Aj + j, and
    only AFTER using j do we let it become a candidate i:

        best = min(best, Aj - j)

    One pass per test case instead of checking all N*(N-1)/2
    pairs: O(N) instead of O(N^2).

  Note
    - The update order matters: evaluate with the OLD best
      first (i < j forbids pairing j with itself), then
      update best.
    - `best` starts at a[0] - 0, so j = 1 (the first possible
      second index) already pairs with i = 0.
    - Values reach ~2*10^6 + 100 per pair, but the sum is kept
      in long long to stay safe.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int t;
      cin >> t;
      while (t--)
      {
            int n;
            cin >> n;
            int* a = new int[n];
            for (int i = 0; i < n; i++)
            {
                  cin >> a[i];
            }
            long long best = a[0] - 0;
            long long ans = LLONG_MAX;

            for (int j = 1; j < n; j++)
            {
                  long long cur = best + a[j] + j;
                  if (cur < ans)
                  {
                        ans = cur;
                  }
                  if (a[j] - j < best)
                  {
                        best = a[j] - j;
                  }
            }
            cout << ans << endl;

            delete[] a;
      }

      return 0;
}
*/
