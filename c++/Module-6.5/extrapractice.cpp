/*=====================================================================
  Problem : U. New Words
=====================================================================

Limits : 1 second, 256 MB

Statement
    Given a string S. Print the number of times the word "EGYPT"
    can be formed from the characters of S.

    Note: the case of the letters does not matter — "Egypt",
    "egypt" and "eGyPt" are all the same.

Input
    One line: a string S (1 <= |S| <= 10^6) of lowercase and
    uppercase English letters.

Output
    The number of complete "EGYPT" words, on one line.

Example
    Input :  EgYpTaz
    Output:  1

    Input :  pemigdbeigyypetet
    Output:  2
=====================================================================*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      string s;
      cin >> s;

      int cntE = 0, cntG = 0, cntY = 0, cntP = 0, cntT = 0;
      for (char c : s)
      {
            c = tolower(c);
            if (c == 'e')
            {
                  cntE++;
            }
            else if (c == 'g')
            {
                  cntG++;
            }
            else if (c == 'y')
            {
                  cntY++;
            }
            else if (c == 'p')
            {
                  cntP++;
            }
            else if (c == 't')
            {
                  cntT++;
            }
      }

      // one word needs one of each letter — the scarcest one
      // decides how many complete words exist
      cout << min({cntE, cntG, cntY, cntP, cntT}) << '\n';

      return 0;
}
*/

/*=====================================================================
  Problem : I. Palindrome
=====================================================================

Limits : 1 second, 256 MB

Statement
    Given a string S. Determine whether S is a palindrome.

    A string is a palindrome if its reverse equals itself, for
    example "abba" is one but "abbc" is not.

Input
    One line: a string S (1 <= |S| <= 1000) of lowercase English
    letters only.

Output
    "YES" if S is a palindrome, otherwise "NO".

Example
    Input :  abba
    Output:  YES

    Input :  icpcassiut
    Output:  NO

    Input :  mam
    Output:  YES
=====================================================================*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      string s;
      cin >> s;

      bool isPalindrome = true;
      for (int i = 0, j = (int)s.size() - 1; i < j; i++, j--)
      {
            if (s[i] != s[j])
            {
                  isPalindrome = false;
                  break;
            }
      }

      cout << (isPalindrome ? "YES" : "NO") << '\n';

      return 0;
}
*/

/*=====================================================================
  Problem : V. Replace Word
=====================================================================

Limits : 1 second, 256 MB

Statement
    Given a string S. Print S after replacing every sub-string
    equal to "EGYPT" with a space.

Input
    One line: a string S (1 <= |S| <= 10^3) of uppercase English
    letters only.

Output
    The changed string, on one line.

Example
    Input :  BRITISHEGYPTGHANA
    Output:  BRITISH GHANA

    Input :  ITALYKOREAEGYPTEGYPTALGERIAEGYPTZ
    Output:  ITALYKOREA  ALGERIA Z
    (two "EGYPT"s in a row become two spaces — the middle
     spaces are kept exactly as they fall)
=====================================================================*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      string s;
      cin >> s;

      int i = 0;
      while (i < (int)s.size())
      {
            if (s.compare(i, 5, "EGYPT") == 0)
            {
                  cout << ' ';
                  i += 5;          // skip the whole word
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

/*=====================================================================
  Problem : A. Lucky?
=====================================================================

Limits : 1 second, 256 MB

Statement
    A ticket is a string of six digits. It is lucky when the sum
    of the first three digits equals the sum of the last three.
    A ticket can have leading zeroes.

Input
    First line      : t (1 <= t <= 1000), number of test cases
    Each test case  : one string of six digits

Output
    For every test case print "YES" if the ticket is lucky,
    otherwise "NO" (any case is accepted by the judge).

Example
    Input :
      5
      213132
      973894
      045207
      000000
      055776

    Output:
      YES
      NO
      YES
      YES
      NO
=====================================================================*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int t;
      cin >> t;
      while (t--)
      {
            string s;
            cin >> s;

            int first = 0, second = 0;
            for (int i = 0; i < 3; i++)
            {
                  first += s[i] - '0';
            }
            for (int i = 3; i < 6; i++)
            {
                  second += s[i] - '0';
            }

            cout << (first == second ? "YES" : "NO") << '\n';
      }

      return 0;
}
*/

/*=====================================================================
  Problem : B. ICPC Balloons
=====================================================================

Limits : 1 second, 256 MB

Statement
    Every solved problem gives a team one balloon. The FIRST
    team to solve a problem gets one extra balloon. A contest
    has 26 problems labelled A to Z; the string s records the
    order problems were solved in (no problem is solved twice).
    Print the total number of balloons handed out.

Input
    First line      : t (1 <= t <= 100), number of test cases
    First line of a case  : n (1 <= n <= 50)
    Second line of a case : the string s of length n

Output
    For every test case, one integer — the balloon total.

Example
    Input :
      6
      3
      ABA
      1
      A
      3
      ORZ
      5
      BAAAA
      4
      BKPT
      10
      CODEFORCES

    Output:
      5
      2
      6
      7
      8
      17
=====================================================================*/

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
            string s;
            cin >> s;

            // n balloons for the n solves, plus one extra for
            // every DISTINCT problem (the first-solve bonus)
            bool seen[26] = {false};
            int distinct = 0;
            for (char c : s)
            {
                  if (!seen[c - 'A'])
                  {
                        seen[c - 'A'] = true;
                        distinct++;
                  }
            }

            cout << n + distinct << '\n';
      }

      return 0;
}
*/
