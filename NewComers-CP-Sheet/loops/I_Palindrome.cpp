/*
  I. Palindrome — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic I_Palindrome.cpp -o run
      ./run
*/


/*
=====================================================================
  I. Palindrome
=====================================================================

  Statement
    Given a number N, print two lines:

      1. N reversed, WITHOUT leading zeroes
         (160 -> 61, not 061)
      2. "YES" if N is a palindrome number, otherwise "NO"

    A palindrome number reads the same forward and backward:
    12321 and 101 are palindromes, 1201 and 221 are not.

    Leading zero: a 0 before the first non-zero digit — 005 and 0123
    have leading zeroes, 5 and 1200 do not.

  Input
    One line: N (1 <= N <= 10^7)

  Output
    The reversed number, then "YES" or "NO".

  Example
    Input:  12121
    Output:
        12121
        YES

    Input:  160
    Output:
        61
        NO

  Idea — reverse the STRING, then let stoi drop the zeroes
    Copy s into rev, `reverse(rev.begin(), rev.end())` turns it
    around, and stoi("061") == 61 — converting to a number removes
    the leading zeroes for free.

    For the palindrome test, s == rev compares the original and the
    reversed text directly.

  Note
    - The leading-zero rule is exactly why the reverse is printed
      through stoi instead of cout << rev.
    - Comparing s == rev as strings is safe here: a leading zero in
      rev appears only when N ends in 0, and such a number can never
      be a palindrome (unless it is 0, which is outside the input
      range).
    - If the problem had asked for numbers up to 10^18 with very long
      strings, stoi would be the wrong tool (it throws on overflow) —
      at 10^7 it is far inside the int range.
    - This is the Sheet #2 I problem (numbers), not the Sheet #4 I
      problem (strings) — same title, different task.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      string s;
      cin >> s;

      string rev = s;
      reverse(rev.begin(), rev.end());

      cout << stoi(rev) << "\n";

      if (s == rev)
      {
            cout << "YES\n";
      }
      else
      {
            cout << "NO\n";
      }

      return 0;
}
*/
