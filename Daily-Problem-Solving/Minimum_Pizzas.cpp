/*
  Minimum Pizzas — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code MINPIZZA), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Minimum_Pizzas.cpp -o run
      ./run
*/


/*
=====================================================================
  Minimum Pizzas
=====================================================================

  Statement
    Each pizza has 4 slices. There are N friends and each friend
    needs exactly X slices. Find the minimum number of pizzas to
    order.

  Input
    First line : T (1 <= T <= 100) — number of test cases
    Each test case: N and X (1 <= N, X <= 10) — friends and slices
    per friend

  Output
    One line per test case — minimum pizzas required.

  Example
    Input:
        4
        1 5
        2 6
        4 3
        3 5
    Output:
        2
        3
        3
        4

  Idea — total slices, then round up
    Slices needed = N * X. Pizzas = ceil(slices / 4) = (slices + 3) / 4.

  Note
    - Multiply N * X first: the pizzas are shared by the whole group,
      not ordered per friend.
    - `(slices + 3) / 4` is the integer ceiling for divisor 4 — same
      trick as Chef and Candies.
    - Sample 1: 5 slices -> (5+3)/4 = 2 pizzas (1.25 rounded up);
      sample 3: 4*3 = 12 slices -> 3 pizzas exactly.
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
            int n, x;
            cin >> n >> x;
            int pizzaSliceNeed = n * x;
            int pizzaNeed = (pizzaSliceNeed + 3) / 4;
            cout << pizzaNeed << "\n";
      }
      return 0;
}
*/
