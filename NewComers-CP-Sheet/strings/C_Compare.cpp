/*
  C. Compare — NewComers CP Sheet (Sheet #4, Strings)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic C_Compare.cpp -o run
      ./run
*/


/*
=====================================================================
  C. Compare
=====================================================================

  Statement
    Given two strings X and Y, print the smaller one in
    lexicographical (dictionary) order.

    Lexicographical order is ordering words by the alphabetical
    order of their letters, comparing from the first character on.

  Input
    One line: two strings X and Y
    (1 <= |X|, |Y| <= 20, lowercase English letters)

  Output
    The lexicographically smaller string.

  Example
    Input:  acm acpc
    Output: acm

  Idea — strings already have an order
    std::string supports the comparison operators. `x > y` compares
    the two words character by character, exactly like a dictionary
    does, so the whole problem is one comparison and one print.

  Note
    - Length alone does not decide the order: "ab" < "b" because the
      first character decides ('a' < 'b'), even though "ab" is
      longer. Comparison stops at the first position where the two
      strings differ.
    - If both strings are equal, either may be printed; the else
      branch prints x.
    - Only lowercase letters appear, so the ASCII order of 'a'..'z'
      matches alphabetical order.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      string x, y;
      cin >> x >> y;
      if (x > y)
      {
            cout << y << endl;
      }
      else
      {
            cout << x << endl;
      }
      return 0;
}
*/
