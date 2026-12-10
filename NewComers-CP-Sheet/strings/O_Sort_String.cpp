/*
  O. Sort String — NewComers CP Sheet (Sheet #4, Strings)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic O_Sort_String.cpp -o run
      ./run
*/


/*
=====================================================================
  O. Sort String
=====================================================================

  Statement
    Given N and a string S of length N, print S after sorting its
    characters.

    The statement forbids using a built-in sort function.

  Input
    First line : N (1 <= N <= 10^7) — length of S
    Second line: S, lowercase English letters

  Output
    S sorted in ascending order.

  Example
    Input:
        4
        deab
    Output: abde

    Input:
        5
        egypt
    Output: egpty

  Idea — counting sort over the 26 letters
    Only 26 different characters exist, so no real sorting is
    needed: count how many times each letter occurs, then print
    'a' freq['a'] times, 'b' freq['b'] times, and so on. The output
    comes out sorted by construction.

  Note
    - The string is never stored: `cin >> c` reads it one character
      at a time (safe — there are no spaces), so N = 10^7 costs only
      26 ints of memory. The 4 MB memory limit is what makes this
      the intended solution.
    - Time is O(N + 26), far better than any O(N log N) sort — and
      it uses no built-in function, as required.
    - freq indexes with `c - 'a'`, mapping 'a'..'z' to 0..25.
    - `while (freq[i]--)` prints exactly freq[i] characters; the
      value is not needed afterwards.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;

      int freq[26] = {0};
      char c;
      for (int i = 0; i < n; i++)
      {
            cin >> c;
            freq[c - 'a']++;
      }

      for (int i = 0; i < 26; i++)
      {
            while (freq[i]--)
            {
                  cout << char('a' + i);
            }
      }
      cout << '\n';

      return 0;
}
*/
