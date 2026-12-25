/*
  M. Subsequence String — NewComers CP Sheet (Sheet #4, Strings)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic M_Subsequence_String.cpp -o run
      ./run
*/


/*
=====================================================================
  M. Subsequence String
=====================================================================

  Statement
    Given a string S, decide whether "hello" appears in it as a
    subsequence.

    A subsequence keeps the original order but may skip characters:
    for "apple", "apl" and "al" are subsequences, "pal" is not.

  Input
    One line: S (5 <= |S| <= 10^4), lowercase letters only

  Output
    "YES" if "hello" is a subsequence of S, otherwise "NO".

  Example
    Input:  ahhellllloou  ->  Output: YES
    Input:  hlelo         ->  Output: NO

  Idea — two pointers, one pass
    j points at the next character of "hello" that is still
    missing. Walk through S with i:

        if s[i] == target[j]  ->  j++

    Every match consumes one letter of the target, in order, because
    the scan itself goes left to right. At the end, j == 5 means all
    five letters were found in order.

  Note
    - The loop condition `i < s.length() && j < target.length()` can
      stop early: once "hello" is complete, nothing else matters.
    - Deleting characters is never needed — skipping them IS the
      subsequence rule. Do not confuse this with a substring, where
      the characters must be adjacent.
    - "hlelo" fails because after matching 'h', 'e' is never found
      again before the end.
    - `(int)` casts make the int counters comparable with the
      unsigned lengths, so the build stays warning-free.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      string s;
      cin >> s;

      string target = "hello";
      int j = 0;

      for (int i = 0; i < (int)s.length() && j < (int)target.length(); i++)
      {
            if (s[i] == target[j])
            {
                  j++;
            }
      }

      if (j == (int)target.length())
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
