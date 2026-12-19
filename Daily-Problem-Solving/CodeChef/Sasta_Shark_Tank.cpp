/*
  Sasta Shark Tank — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code SST), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Sasta_Shark_Tank.cpp -o run
      ./run
*/


/*
=====================================================================
  Sasta Shark Tank
=====================================================================

  Statement
    Two investors make offers for Devendra's company:
      - first investor offers A dollars for 10% of the company
      - second investor offers B dollars for 20% of the company
    Devendra accepts the offer with the higher company valuation.
    Decide which offer he accepts, or whether both are equally good.

  Input
    First line : T (1 <= T <= 100) — number of test cases
    Each test case: A B
        (100 <= A, B <= 10000, both multiples of 100)

  Output
    "FIRST" if the first offer is better, "SECOND" if the second is
    better, "ANY" if both are equally good. Any letter case is accepted.

  Example
    Input:
        3
        100 200
        200 100
        200 500
    Output:
        ANY
        FIRST
        SECOND

  Idea — compare full company valuations, not the raw offers
    The offer is only for a part of the company, so scale it up to the
    whole company:
        first  investor: 10%  -> A   =>  valuation = A * 10
        second investor: 20%  -> B   =>  valuation = B * 5
    Compare `A * 10` with `B * 5` and print FIRST / SECOND / ANY.

  Note
    - The trap is comparing A with B directly. 200 vs 100 looks like a
      big win for the first offer, but 200 for 10% means a 2000 company
      while 100 for 20% means a 500 company — the first offer really is
      better, but only after scaling. Sample 2 shows this case.
    - Sample 1: 100*10 = 1000 and 200*5 = 1000, so the answer is ANY.
    - Values are small (at most 10000 * 10 = 100000), so `int` is safe
      and no floating point is needed.
    - `val2 = b * 5` is the same as `b * 100 / 20`, written without a
      division to avoid rounding issues.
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
            int a, b;
            cin >> a >> b;
            int val1 = a * 10;
            int val2 = b * 5;

            if (val1 > val2)
            {
                  cout << "FIRST\n";
            }
            else if (val2 > val1)
            {
                  cout << "SECOND\n";
            }
            else
            {
                  cout << "ANY\n";
            }
      }
      return 0;
}
*/
