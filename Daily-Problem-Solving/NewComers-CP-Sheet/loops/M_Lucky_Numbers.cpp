/*
  M. Lucky Numbers — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic M_Lucky_Numbers.cpp -o run
      ./run
*/


/*
=====================================================================
  M. Lucky Numbers
=====================================================================

  Statement
    Given A and B, print every lucky number between A and B
    inclusive, separated by a space. If there is none, print -1.

    A lucky number is a positive number whose decimal digits are
    only 4 and 7 — for example 4, 7, 47 and 744. Numbers such as
    5, 17 and 174 are not lucky.

  Input
    One line: A and B (1 <= A <= B <= 10^5)

  Output
    All lucky numbers in [A, B] separated by a space, or -1.

  Example
    Input:  4 20  ->  Output: 4 7
    Input:  8 15  ->  Output: -1

  Idea — digit by digit check
    For every number in the range, take the last digit (num % 10)
    and drop it (num /= 10). If any digit is neither 4 nor 7, the
    number is not lucky and the inner while can stop early.

    A flag remembers whether at least one lucky number was
    printed: if the range produced none, the flag stays false and
    the program prints -1 instead.

  Note
    - flag must be declared BEFORE the loop and only set to true
      inside it — that is what tells "printed something" apart from
      "printed nothing".
    - Printing before the newline puts a trailing space after the
      last number; harmless for the judge.
    - The outer loop does up to 10^5 numbers with at most ~6 digits
      each, so the total work is small.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int a, b;
      cin >> a >> b;
      bool flag = false;

      for (int i = a; i <= b; i++)
      {
            bool lucky = true;
            int num = i;

            while (num > 0)
            {
                  int last_digit = num % 10;
                  if (last_digit != 4 && last_digit != 7)
                  {
                        lucky = false;
                        break;
                  }
                  num /= 10;
            }

            if (lucky)
            {
                  flag = true;
                  cout << i << " ";
            }
      }

      if (flag)
      {
            cout << "\n";
      }
      else
      {
            cout << -1 << "\n";
      }

      return 0;
}
*/
