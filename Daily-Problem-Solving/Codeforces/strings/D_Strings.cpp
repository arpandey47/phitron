/*
  D. Strings — NewComers CP Sheet (Sheet #4, Strings)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic D_Strings.cpp -o run
      ./run
*/

/*
=====================================================================
  D. Strings
=====================================================================

  Statement
    Given two strings A and B, print three lines:

      1. the length of A and the length of B, separated by a space
      2. the concatenation A + B
      3. A and B after swapping their first characters, separated
         by a space

  Input
    First line : string A (1 <= |A| <= 10)
    Second line: string B (1 <= |B| <= 10)

  Output
    The three lines described above.

  Example
    Input:
        abcd
        ef
    Output:
        4 2
        abcdef
        ebcd af

  Idea
    The three string tools this problem teaches:

        a.size()      length of a string
        a + b         concatenation
        s[i]          one character, readable AND assignable

    The swap uses a temporary char:
    temp = b[0]; b[0] = a[0]; a[0] = temp;

  Note
    - The submitted code prints the last line without a newline —
      the judge does not require one.
    - size() returns size_t (an unsigned type). Printing it is
      fine; mixing it with negative numbers in arithmetic is what
      causes surprises.
    - Swapping needs the temporary: `a[0] = b[0]; b[0] = a[0];`
      would lose A's original first character.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      string a, b;
      cin >> a >> b;
      cout << a.size() << " " << b.size() << endl;
      cout << a << b << endl;
      char temp = b[0];
      b[0] = a[0];
      a[0] = temp;
      cout << a << " " << b;
      return 0;
}
*/
