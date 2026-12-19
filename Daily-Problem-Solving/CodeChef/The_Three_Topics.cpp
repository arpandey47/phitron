/*
  The Three Topics — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code THREETOPICS), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic The_Three_Topics.cpp -o run
      ./run
*/


/*
=====================================================================
  The Three Topics
=====================================================================

  Statement
    Ten topics are prepared for a declamation final. Chef prepared
    only three of them, numbered A, B and C, and knows nothing about
    the rest. On the contest day he is given topic X. Print "Yes" if
    he can speak (X is one of his three topics), otherwise "No".

  Input
    One line with four integers A, B, C, X
        (1 <= A, B, C, X <= 10, and A, B, C are distinct)

  Output
    "Yes" or "No". Any letter case is accepted.

  Example
    Input:
        2 3 7 3
    Output:
        Yes

    Input:
        4 6 8 5
    Output:
        No

  Idea — simple membership check
    Chef wins exactly when the given topic equals one of his prepared
    topics:
        X == A || X == B || X == C  ->  "Yes"
        otherwise                   ->  "No"

  Note
    - There is only ONE test case here — no T on the first line.
      Reading a T first would consume A and shift every value.
    - The topics are distinct, so there is no need to handle
      duplicates such as A == B.
    - A plain `if / else` without braces is fine for single statements,
      but braces are safer when you edit the code later.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int a, b, c, x;
      cin >> a >> b >> c >> x;
      if (x == a || x == b || x == c)
            cout << "Yes" << endl;
      else
            cout << "No" << endl;
      return 0;
}
*/
