/*
  E. Count — NewComers CP Sheet (Sheet #4, Strings)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic E_Count.cpp -o run
      ./run
*/


/*
=====================================================================
  E. Count
=====================================================================

  Statement
    Given a string S made of digits, print the sum of its digits.

  Input
    One line: string S (1 <= |S| <= 10^6), digits 0-9 only

  Output
    The sum of all digits in S.

  Example
    Input:  351
    Output: 9          (3 + 5 + 1)

  Idea — a digit character is not a number
    '3' is stored as the character code 51, not the value 3. The
    distance between '0' and '3' is exactly the value:

        s[i] - '0'    ->  '3' - '0'  =  3

    The loop adds that value for every character.

  Note
    - `- 48` and `- '0'` mean the same thing ('0' is 48 in ASCII).
      Using '0' is clearer and needs no memorised constant.
    - The sum fits in int: at most 9 * 10^6. The STRING needs no
      long long and no array — it is read in one go and scanned.
    - `cin >> s` reads the whole string because a 10^6-digit number
      would overflow any integer type; reading it as text is the
      whole trick of the problem.
    - `(int)s.length()`: length() returns an unsigned size_t, so
      comparing it with an int i warns under -Wsign-compare. The
      cast says "the length fits in int here, I know".
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      string s;
      cin >> s;
      int total = 0;
      for (int i = 0; i < (int)s.length(); i++)
      {
            total += s[i] - 48;
      }
      cout << total;
      return 0;
}
*/
