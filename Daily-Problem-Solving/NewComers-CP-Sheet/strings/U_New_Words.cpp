/*
  U. New Words — NewComers CP Sheet (Sheet #4, Strings)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic U_New_Words.cpp -o run
      ./run
*/


/*
=====================================================================
  U. New Words
=====================================================================

  Statement
    Given a string S, print how many times the word "EGYPT" can be
    formed from its characters. Letter case does not matter:
    "Egypt", "egypt" and "eGyPt" are the same word.

  Input
    One line: S (1 <= |S| <= 10^6), lowercase and uppercase letters

  Output
    One number — how many complete "EGYPT" words fit.

  Example
    Input:  EgYpTaz          ->  Output: 1
    Input:  pemigdbeigyypetet ->  Output: 2

  Idea — five counters, then take the minimum
    "EGYPT" has five different letters, so the answer is limited by
    the scarcest one:

        answer = min(count('e'), count('g'), count('y'),
                     count('p'), count('t'))

    Counting is case-insensitive: each character is lowercased with
    `tolower(c)` before the comparison.

  Note
    - Taking the minimum works only because no letter of "EGYPT"
      repeats. For a word like "hello" the repeated 'l' would need
      count('l') / 2.
    - `min({e, g, y, p, t})` uses an initializer list, like
      `min({a, b, c})` from Sheet #1 — the braces let one call take
      any number of values.
    - The loop uses `for (char c : s)` (range-based for) and copies
      the character, so lowercasing the copy leaves the string
      untouched — which is fine, it is never used again.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int e = 0, g = 0, y = 0, p = 0, t = 0;
      string s;
      cin >> s;

      for (char c : s)
      {
            c = tolower(c);
            if (c == 'e')
            {
                  e++;
            }
            else if (c == 'g')
            {
                  g++;
            }
            else if (c == 'y')
            {
                  y++;
            }
            else if (c == 'p')
            {
                  p++;
            }
            else if (c == 't')
            {
                  t++;
            }
      }

      cout << min({e, g, y, p, t}) << '\n';
      return 0;
}
*/
