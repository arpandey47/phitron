/*
  Reverse The Number — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code FLOW007), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Reverse_The_Number.cpp -o run
      ./run
*/


/*
=====================================================================
  Reverse The Number
=====================================================================

  Statement
    Given an integer N, print its digits in reverse order.

  Input
    First line : T (1 <= T <= 1000) — number of test cases
    Then T lines, each with one integer N (1 <= N <= 1000000)

  Output
    For each test case, the reversed number on its own line.

  Example
    Input:
        4
        12345
        31203
        2123
        2300
    Output:
        54321
        30213
        3212
        32

  Idea — peel off digits from the right
    Repeatedly take the last digit with `n % 10` and push it onto the
    answer with `reversed = reversed * 10 + digit`. Then drop that
    digit with `n /= 10`. Stop when n becomes 0.

    Trace of 12345:
        n = 12345  digit 5  reversed = 5
        n = 1234   digit 4  reversed = 54
        n = 123   digit 3  reversed = 543
        n = 12    digit 2  reversed = 5432
        n = 1     digit 1  reversed = 54321

  Note
    - Leading zeros disappear automatically: 2300 becomes 32, not
      "0032". The judge expects the number, so 32 is correct.
    - Do NOT store the digits as characters and print them backwards —
      that would print `0032`.
    - N is at most 1000000 (7 digits), and the reversed value is at
      most 9999991, so `int` is enough.
    - The loop runs at most 7 times per test case, so the total work is
      tiny.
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
            int reversed = 0;
            while (n > 0)
            {
                  reversed = reversed * 10 + (n % 10);
                  n /= 10;
            }
            cout << reversed << '\n';
      }
      return 0;
}
*/
