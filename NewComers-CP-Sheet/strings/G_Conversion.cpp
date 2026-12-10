/*
  G. Conversion — NewComers CP Sheet (Sheet #4, Strings)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic G_Conversion.cpp -o run
      ./run
*/


/*
=====================================================================
  G. Conversion
=====================================================================

  Statement
    Given a string S, print it after two conversions:

      1. every ',' becomes a space
      2. every capital letter becomes small, and every small
         letter becomes capital

  Input
    One line: S (1 <= |S| <= 10^5), letters and ',' only

  Output
    The converted string.

  Example
    Input:  happy,NewYear,enjoy
    Output: HAPPY nEWyEAR ENJOY

  Idea — one pass, three branches
    For each character:

        'A'..'Z'  ->  add 32   (to lowercase)
        'a'..'z'  ->  subtract 32   (to uppercase)
        ','       ->  replace with ' '

    The string is modified in place, then printed once.

  Note
    - The 32 is the ASCII distance between 'A' and 'a'. `toupper()`
      and `tolower()` from <cctype> do the same job and show the
      intent more clearly.
    - The character is written back into s[i], so the whole string
      does not have to be copied into a second string.
    - Only English letters are guaranteed here, so the ±32 trick is
      safe; it would break for non-ASCII characters.
    - `(int)s.length()` keeps the int loop counter comparable with
      the unsigned length without a -Wsign-compare warning.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      string s;
      cin >> s;

      for (int i = 0; i < (int)s.length(); i++)
      {
            if (s[i] >= 'A' && s[i] <= 'Z')
            {
                  s[i] += 32;
            }
            else if (s[i] >= 'a' && s[i] <= 'z')
            {
                  s[i] -= 32;
            }
            else if (s[i] == ',')
            {
                  s[i] = ' ';
            }
      }
      cout << s << '\n';
      return 0;
}
*/
