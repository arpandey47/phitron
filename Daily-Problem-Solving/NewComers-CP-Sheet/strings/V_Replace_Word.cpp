/*
  V. Replace Word — NewComers CP Sheet (Sheet #4, Strings)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic V_Replace_Word.cpp -o run
      ./run
*/


/*
=====================================================================
  V. Replace Word
=====================================================================

  Statement
    Given a string S, print it after replacing every occurrence of
    the substring "EGYPT" with a single space.

  Input
    One line: S (1 <= |S| <= 10^3), uppercase letters only

  Output
    The string after the replacement.

  Example
    Input:  BRITISHEGYPTGHANA
    Output: BRITISH GHANA

    Input:  ITALYKOREAEGYPTEGYPTALGERIAEGYPTZ
    Output: ITALYKOREA  ALGERIA Z

  Idea — a sliding window of length 5
    At each position i, look at the next 5 characters
    (`s.substr(i, 5)`). If they are "EGYPT", print a space and jump
    i forward by 5 — so those characters are consumed. Otherwise
    print s[i] and move on by 1.

  Note
    - `i += 5` is what makes the match skip its own characters;
      without it the loop would print the letters again.
    - The guard `i + 5 <= s.length()` prevents reading a chunk that
      would run past the end of the string.
    - Two adjacent "EGYPT" words produce two spaces, exactly as in
      the second sample — that is intended, not a bug.
    - Here the loop variable is advanced inside the body, so the
      `for` has no `i++` part. `while (i < s.length())` would be
      equally clear.
    - `(int)s.length()` keeps the int index comparable with the
      unsigned length without a -Wsign-compare warning.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      string s;
      cin >> s;

      for (int i = 0; i < (int)s.length();)
      {
            if (i + 5 <= (int)s.length() && s.substr(i, 5) == "EGYPT")
            {
                  cout << ' ';
                  i += 5;
            }
            else
            {
                  cout << s[i];
                  i++;
            }
      }
      cout << '\n';

      return 0;
}
*/
