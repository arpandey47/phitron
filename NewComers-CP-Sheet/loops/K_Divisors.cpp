/*
  K. Divisors — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic K_Divisors.cpp -o run
      ./run
*/


/*
=====================================================================
  K. Divisors
=====================================================================

  Statement
    Given a number N, print all of its positive divisors in
    ascending order, one per line.

    A divisor (factor) of N is a number that divides N exactly,
    with no remainder: 3 divides 12, so 3 is a divisor of 12.

  Input
    One line: N (1 <= N <= 10^4)

  Output
    All divisors of N, one per line, in ascending order.

  Example
    Input:  6
    Output:
        1
        2
        3
        6

  Idea
    Walk i from 1 to N; whenever n % i == 0, print i. Because i
    grows, the divisors come out already sorted — no sort needed.

  Note
    - This is O(N): up to 10^4 iterations, fine for this limit.
    - Bigger N needs the sqrt trick: every divisor d has a partner
      N / d, so testing up to sqrt(N) finds them all (then sort
      before printing). That is the next step after this sheet.
    - Ascending order is automatic here — the loop direction is
      doing the sorting.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;
      for (int i = 1; i <= n; i++)
      {
            if (n % i == 0)
            {
                  cout << i << endl;
            }
      }
      return 0;
}
*/
