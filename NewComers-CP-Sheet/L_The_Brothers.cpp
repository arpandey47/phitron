/*
  L. The Brothers — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic L_The_Brothers.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  L. The Brothers
=====================================================================

  Statement
    You are given the full names of two students — first name
    then last name for each. If their LAST names are the same
    they are brothers; print "ARE Brothers", otherwise print
    "NOT".

  Input
    One line: first1 last1 first2 last2

  Output
    ARE Brothers   or   NOT   (no newline at the end)

  Example
    Input:  Rakib Ahmed Sakib Ahmed
    Output: ARE Brothers

    (both last names are Ahmed)

    Input:  Rakib Ahmed Sakib Hasan
    Output: NOT

  Idea
    Read the four words, compare only the two last names
    (b == d) — the first names are ignored.

  Note
    == on std::string compares the whole text character by
    character, so "Ahmed" == "Ahmed" is true and "Ahmad" ==
    "Ahmed" is false.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      string a, b, c, d;
      cin >> a >> b;
      cin >> c >> d;
      if (b == d)
      {
            cout << "ARE Brothers";
      }
      else
      {
            cout << "NOT";
      }
      return 0;
}
*/
