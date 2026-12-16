/*
  G. Summation from 1 to N — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic G_Summation_from_1_to_N.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  G. Summation from 1 to N
=====================================================================

  Statement
    Given a positive integer N, print the sum 1 + 2 + ... + N.

  Input
    One line: N

  Output
    The sum, on one line.

  Example
    Input:  100
    Output: 5050

  Idea — the formula, not a loop
    total = N * (N + 1) / 2

    For N = 100: 100 * 101 / 2 = 10100 / 2 = 5050.

  Note
    - A loop would run N times; the formula is O(1) — instant
      even for very large N.
    - N * (N + 1) is always even (one of the two consecutive
      numbers is even), so the integer division loses nothing.
    - long long keeps N * (N + 1) from overflowing for big N.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      long long n;
      cin >> n;
      long long total = n * (n + 1) / 2;
      cout << total << '\n';
      return 0;
}
*/
