/*
  Z. Three Numbers — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Z_Three_Numbers.cpp -o run
      ./run
*/


/*
=====================================================================
  Z. Three Numbers
=====================================================================

  Statement
    Given K and S, count how many triples (X, Y, Z) satisfy

        0 <= X, Y, Z <= K    and    X + Y + Z = S

  Input
    One line: K and S (0 <= K <= 3000, 0 <= S <= 3K)

  Output
    The number of valid triples.

  Example
    Input:  2 1
    Output: 3          (0 0 1, 0 1 0, 1 0 0)

    Input:  9 4
    Output: 15

  Idea — two loops, compute Z instead of looping it
    Try every pair (x, y) in 0..K. Once x and y are fixed, Z is
    forced:

        z = S - x - y

    so a third loop is unnecessary — just check whether that z is
    inside 0..K and count it.

  Note
    - Two loops of K+1 values are about 9 * 10^6 steps at K = 3000;
      a third nested loop would be 2.7 * 10^10 and time out. Turning
      the last unknown into a formula is the standard refactor.
    - The `z >= 0 && z <= K` test is doing all the filtering — a
      negative z means x + y overshot S, a z above K breaks the upper
      bound.
    - Looping only while `x + y <= S` would skip half the pairs, but
      the simple version is already fast enough.
    - The variable is named `count`, which hides std::count from
      <algorithm>; it compiles, but `total` or `ways` would avoid the
      clash.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int k, s;
      cin >> k >> s;

      long long count = 0;

      for (int x = 0; x <= k; x++)
      {
            for (int y = 0; y <= k; y++)
            {
                  int z = s - x - y;
                  if (z >= 0 && z <= k)
                  {
                        count++;
                  }
            }
      }

      cout << count << "\n";
      return 0;
}
*/
