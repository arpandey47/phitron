/*
  Subscriptions — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code SUBSCRIBE_), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Subscriptions.cpp -o run
      ./run
*/


/*
=====================================================================
  Subscriptions
=====================================================================

  Statement
    A TV streaming service called Chef-TV allows 6 people to share
    one subscription. One subscription costs X rupees. A group of N
    friends wants everyone to be able to watch. Find the minimum
    total cost.

  Input
    First line : T (1 <= T <= 1000) — number of test cases
    Each test case: N and X (1 <= N <= 100, 1 <= X <= 1000) —
    friends in the group and cost of one subscription

  Output
    One line per test case — minimum total cost.

  Example
    Input:
        3
        1 100
        12 250
        16 135
    Output:
        100
        500
        405

  Idea — how many subscriptions cover N people?
    Each subscription covers 6 people, so subscriptions needed =
    ceil(N / 6). Cost = ceil(N / 6) * X.

  Note
    - Sample 2: 12 people -> 2 subscriptions -> 2 * 250 = 500;
      sample 3: 16 people -> ceil(16/6) = 3 -> 3 * 135 = 405.
    - The `n == 1` branch is redundant — ceil(1/6) = 1 gives X
      anyway — but harmless.
    - The code uses `float` and `ceil(n / 6)`. Inside the limits
      (N <= 100) float is exact enough, so the output is right.
      The cleaner exact form is integer: `(n + 5) / 6` with `int`,
      no floating point at all.
    - `cout` on a float prints whole values without `.0` by default
      (500 stays "500"); if a value had decimals it would show them,
      another reason integer arithmetic is safer here.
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
            float n, x;
            cin >> n >> x;
            if (n == 1)
            {
                  cout << x << endl;
            }
            else
            {
                  float subscriptionNeed = ceil(n / 6);
                  float subscriptionValue = subscriptionNeed * x;
                  cout << subscriptionValue << endl;
            }
      }
      return 0;
}
*/
