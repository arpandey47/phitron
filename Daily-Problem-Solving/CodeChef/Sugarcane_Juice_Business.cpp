/*
  Sugarcane Juice Business — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code SUGARCANE), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Sugarcane_Juice_Business.cpp -o run
      ./run
*/


/*
=====================================================================
  Sugarcane Juice Business
=====================================================================

  Statement
    The juicer sells each glass of sugarcane juice for 50 coins.
    He spends:
      - 20% of his total income on buying sugarcane
      - 20% of his total income on salt and mint leaves
      - 30% of his total income on shop rent
    Find the profit (in coins) when he sells N glasses.

  Input
    First line : T (1 <= T <= 1000) — number of test cases
    Each test case: N (1 <= N <= 10^6) — glasses sold

  Output
    One line per test case — total profit.

  Example
    Input:
        4
        2
        4
        5
        10
    Output:
        30
        60
        75
        150

  Idea — profit per glass
    Income per glass is 50. Expenses: 20% of 50 = 10, 20% = 10,
    30% = 15, so total cost per glass is 35 and profit per glass
    is 50 - 35 = 15. Answer: 15 * N.

  Note
    - The percentages are of total income, and 20 + 20 + 30 = 70%,
      so he keeps 30% of 50 = 15 coins per glass.
    - `profitPer` is misnamed: `10 + 10 + 15` is the COST per glass,
      and `totalIncome` ends up holding the PROFIT. The arithmetic
      is correct: income (50N) - cost (35N) = 15N.
    - N up to 10^6 -> profit up to 15 * 10^6 = 1.5 * 10^7, int safe.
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
            int n;
            cin >> n;
            int income = n * 50;
            int profitPer = 10 + 10 + 15;
            int totalIncome = income - profitPer * n;
            cout << totalIncome << endl;

            t--;
      }
      return 0;
}
*/
