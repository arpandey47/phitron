/*
  F. Way Too Long Words — NewComers CP Sheet (Sheet #4, Strings)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic F_Way_Too_Long_Words.cpp -o run
      ./run
*/

/*
=====================================================================
  F. Way Too Long Words
=====================================================================

  Statement
    For each word:

      - length <= 10  ->  print it unchanged
      - length > 10   ->  print the first character, the number of
                          characters between the first and the last,
                          and the last character

    For example "localization" becomes "l10n" and
    "internationalization" becomes "i18n".

  Input
    First line : T (1 <= T <= 100) — number of test cases
    Next T lines: one lowercase word per line (1 <= |S| <= 100)

  Output
    One line per test case — the word or its abbreviation.

  Example
    Input:
        4
        word
        localization
        internationalization
        pneumonoultramicroscopicsilicovolcanoconiosis
    Output:
        word
        l10n
        i18n
        p43s

  Idea
    Read the length once. If it is at most 10, print the word.
    Otherwise print s[0], then length - 2 (the characters that are
    being replaced), then s[length - 1].

  Note
    - length - 2 counts the characters strictly between the first
      and the last: "localization" has 12 letters, 12 - 2 = 10.
    - length is size_t, so `s.length() - 2` is unsigned. It is safe
      here because this branch only runs when length > 10; on a
      short word it would wrap around to a huge number.
    - The abbreviation is not stored in a new string — the three
      pieces are printed in order.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;
      while (n--)
      {
            string s;
            cin >> s;
            int length = s.length();

            if (length <= 10)
            {
                  cout << s << endl;
            }
            else
            {
                  cout << s[0] << s.length() - 2 << s[length - 1] << endl;
            }
      }
      return 0;
}
*/
