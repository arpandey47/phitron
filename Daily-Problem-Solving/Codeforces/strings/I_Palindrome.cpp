/*
  I. Palindrome — NewComers CP Sheet (Sheet #4, Strings)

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
    Given a string S, decide whether it is a palindrome.

    A palindrome reads the same forwards and backwards: "abba" is a
    palindrome, "abbc" is not.

  Input
    One line: S (1 <= |S| <= 1000), lowercase letters only

  Output
    "YES" if S is a palindrome, otherwise "NO".

  Example
    Input:  abba       ->  Output: YES
    Input:  icpcassiut ->  Output: NO
    Input:  mam        ->  Output: YES

  Idea — two pointers, one from each end
    i starts at the first character, j at the last. If s[i] != s[j]
    the string is not a palindrome. Then i++ and j-- move the two
    pointers toward the middle; the loop stops when they meet or
    cross (i < j), having compared every mirrored pair once.

  Note
    - Comparing each pair once is enough: if the ends match, the
      inner characters decide. That is why the loop is O(|S| / 2),
      not a reverse-and-compare copy.
    - `int flag = true;` works because int can hold 0/1, but bool
      says what it means. The mismatch does not break the loop; the
      flag just stays false.
    - `flag ? cout << "YES" : cout << "NO";` is a ternary used as a
      statement; an if/else would read more plainly but does the
      same thing.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      string s;
      cin >> s;
      int flag = true;
      for (int i = 0, j = s.length() - 1; i < j; i++, j--)
      {
            if (s[i] != s[j])
            {
                  flag = false;
            }
      }
      flag ? cout << "YES" : cout << "NO";
      return 0;
}
*/
