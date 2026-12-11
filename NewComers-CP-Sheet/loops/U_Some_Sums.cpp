/*
  U. Some Sums — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic U_Some_Sums.cpp -o run
      ./run
*/


/*
=====================================================================
  U. Some Sums
=====================================================================

  Statement
    Given N, A and B, add up the numbers from 1 to N whose digit sum
    is between A and B inclusive, and print that total.

  Input
    One line: N A B (1 <= N <= 10^4, 1 <= A <= B <= 36)

  Output
    One number — the sum of the selected values.

  Example
    Input:  20 2 5
    Output: 84

    The numbers up to 20 whose digit sum is 2..5 are 2, 3, 4, 5, 11,
    12, 13, 14 and 20; they add up to 84.

  Idea — digit sum of every number, then a filter
    For each i from 1 to N: copy it into temp, peel the digits with
    `% 10` and `/ 10` to build digit_sum, and add i to the total only
    when A <= digit_sum <= B.

  Note
    - temp is a copy — i itself must stay unchanged, because it is
      the number being added to the total.
    - digit_sum is reset for every i, otherwise the sums of previous
      numbers would pile up.
    - Work is about N * (digits) = 10^4 * 5, instant. A prefix-sum
      precomputation would only be needed for much larger N.
    - long long is not strictly necessary (the total is below 10^8),
      but it costs nothing and avoids thinking about it.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int n, a, b;
      cin >> n >> a >> b;

      long long total_sum = 0;

      for (int i = 1; i <= n; i++)
      {
            int temp = i;
            int digit_sum = 0;

            while (temp > 0)
            {
                  digit_sum += temp % 10;
                  temp /= 10;
            }

            if (digit_sum >= a && digit_sum <= b)
            {
                  total_sum += i;
            }
      }

      cout << total_sum << "\n";
      return 0;
}
*/
