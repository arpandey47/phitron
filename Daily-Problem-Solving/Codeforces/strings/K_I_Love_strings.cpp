/*
  K. I Love strings — NewComers CP Sheet (Sheet #4, Strings)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic K_I_Love_strings.cpp -o run
      ./run
*/


/*
=====================================================================
  K. I Love strings
=====================================================================

  Statement
    Given two strings S and T, build a new string by alternating
    their letters:

        S0 T0 S1 T1 S2 T2 ...

    If one string is longer, its remaining letters are appended at
    the end.

  Input
    First line : N (1 <= N <= 50) — number of test cases
    Next N lines: two strings S and T (1 <= |S|, |T| <= 50)

  Output
    One line per test case.

  Example
    Input:
        2
        ipAsu ccsit
        ey gpt
    Output:
        icpcAssiut
        egypt

  Idea — loop over the longer length
    maxLen = max(|S|, |T|). For i = 0 .. maxLen - 1, print S[i] if
    that index exists, then T[i] if that index exists. When a string
    runs out, its `if` simply stops printing and the other one
    continues alone — that handles the unequal-length case without a
    separate loop.

  Note
    - The two inner checks are `if`, not `else if`: both characters
      belong on the same line.
    - i is compared against a.size()/b.size() — the guard is what
      prevents reading past the end of the shorter string.
    - The (int) casts keep max() on two ints and the index
      comparisons sign-consistent; without them -Wsign-compare
      fires on size_t vs int.
    - The letters are printed immediately; no new string is built,
      which keeps memory flat for the maximum sizes.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int t;
      cin >> t;
      while (t--)
      {
            string a, b;
            cin >> a >> b;

            int maxLen = max((int)a.length(), (int)b.length());
            for (int i = 0; i < maxLen; i++)
            {
                  if (i < (int)a.length())
                  {
                        cout << a[i];
                  }
                  if (i < (int)b.length())
                  {
                        cout << b[i];
                  }
            }
            cout << '\n';
      }
      return 0;
}
*/
