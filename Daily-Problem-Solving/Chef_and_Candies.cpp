/*
  Chef and Candies — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code CHEFCAND), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Chef_and_Candies.cpp -o run
      ./run
*/


/*
=====================================================================
  Chef and Candies
=====================================================================

  Statement
    There are N children and Chef wants to give them 1 candy each.
    Chef already has X candies. The shop sells packets of exactly
    4 candies. Find the minimum number of packets Chef must buy so
    that every child gets a candy.

  Input
    First line : T (1 <= T <= 1000) — number of test cases
    Each test case: N and X (1 <= N, X <= 100) — children and
    candies Chef already has

  Output
    One line per test case — the minimum number of packets to buy.

  Example
    Input:
        4
        20 12
        10 100
        10 9
        20 9
    Output:
        2
        0
        1
        3

  Idea — candies first, packets second
    If Chef already has enough (X >= N), the answer is 0. Otherwise
    he needs N - X more candies, and packets of 4 cover that in
    ceil((N - X) / 4) = (needed + 3) / 4 packets.

  Note
    - `(needed + 3) / 4` is the integer way to write a ceiling for
      divisor 4: integer division rounds down, adding 3 makes it
      round up. General form: `(a + b - 1) / b`.
    - The `X >= N` branch matters: without it, `needed` would be
      negative once Chef already has enough candies.
    - Sample 3: N=10, X=9 -> need 1 candy -> (1+3)/4 = 1 packet.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int t;
      cin >> t;
      while (t != 0)
      {
            int N, X;
            cin >> N >> X;
            if (X >= N)
            {
                  cout << 0 << '\n';
            }
            else
            {
                  int needed = N - X;
                  cout << (needed + 3) / 4 << '\n';
            }
            t--;
      }
      return 0;
}
*/
