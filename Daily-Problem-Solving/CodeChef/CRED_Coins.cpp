/*
  CRED Coins — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code CREDCOINS), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic CRED_Coins.cpp -o run
      ./run
*/


/*
=====================================================================
  CRED Coins
=====================================================================

  Statement
    For each bill paid using CRED, Chef earns X CRED coins. At the
    CodeChef store each bag is worth 100 CRED coins. Chef pays Y
    bills using CRED. Find the maximum number of bags he can get.

  Input
    First line : T (1 <= T <= 100) — number of test cases
    Each test case: X and Y (1 <= X, Y <= 1000) — coins per bill
    and number of bills

  Output
    One line per test case — maximum number of bags.

  Example
    Input:
        3
        10 10
        20 4
        70 7
    Output:
        1
        0
        4

  Idea — total coins, then whole bags
    Total coins = X * Y. Each bag costs 100 coins, so the number of
    bags is total / 100. Integer division throws away the remainder:
    leftover coins cannot buy another bag.

  Note
    - Sample 2 has 20 * 4 = 80 coins -> 80 / 100 = 0 bags; the
      remainder is dropped, not rounded.
    - Largest total is 1000 * 1000 = 10^6, so int is safe.
    - `bag = totalCredCoins / 100` — division here is the answer,
      not just a step.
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
            int x, y;
            cin >> x >> y;
            int totalCredCoins = x * y;
            int bag = totalCredCoins / 100;
            cout <<  bag << endl;
            t--;
      }

      return 0;
}
*/
