/*
  K. Max and Min — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic K_Max_and_Min.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  K. Max and Min
=====================================================================

  Statement
    Given three integers, print the minimum first, then the
    maximum, separated by a space.

  Input
    One line: a b c

  Output
    <minimum> <maximum>

  Example
    Input:  3 1 2
    Output: 1 3

  Idea
    min({...}) and max({...}) from <algorithm> accept an
    initializer list — any number of values inside the braces:

        min({a, b, c})   smallest of the three
        max({a, b, c})   largest of the three

  Note
    Watch the output order: minimum first, maximum second —
    the opposite of what the problem title "Max and Min" might
    suggest.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int a, b, c;
      cin >> a >> b >> c;
      int minimumvalue = min({a, b, c});
      int maximumValue = max({a, b, c});
      cout << minimumvalue << " " << maximumValue << endl;
      return 0;
}
*/
