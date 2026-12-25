/*
  A. Say Hello With C — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic A_Say_Hello_With_C.cpp -o run
      ./run < input.txt
*/


/*
=====================================================================
  A. Say Hello With C
=====================================================================

  Statement
    Given a name, print a greeting: the text "Hello, " followed
    by the name.

  Input
    One word — the name.

  Output
    Hello, <name>
    (no newline at the end)

  Example
    Input:  Ahmad
    Output: Hello, Ahmad

  Idea
    cin >> reads one word; the output is just the fixed text
    before it and the name after it.

  Note
    Nothing is printed after the name — not even '\n'. The
    output ends right after the last character of the name.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      string s;
      cin >> s;
      cout << "Hello, " << s;
      return 0;
}
*/
