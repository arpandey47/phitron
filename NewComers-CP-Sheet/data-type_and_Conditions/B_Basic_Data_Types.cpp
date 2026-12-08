/*
  B. Basic Data Types — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic B_Basic_Data_Types.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  B. Basic Data Types
=====================================================================

  Statement
    The input line contains five values of five different types:
    an integer, a long long integer, a word, a float and a
    double. Print each of them on its own line, in the order
    they were read.

  Input
    One line: int, long long, word, float, double
    (values separated by spaces)

  Output
    Five lines — one value per line.

  Example
    Input:  100 2000000000 hello 3.14 2.71
    Output:
        100
        2000000000
        hello
        3.14
        2.71

  Idea
    One cin >> chain reads all five values (>> skips the spaces
    between them), then five cout lines print them in order.
    endl ends each line.

  Note
    - char c[9] is a C-style string buffer: it holds at most
      8 characters plus the '\0' terminator. A longer word would
      overflow it — std::string would hold any length.
    - float and double print with up to 6 significant digits by
      default, so 3.14 prints as 3.14 and not 3.140000.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int i;
      long long ll;
      char c[9];
      float f;
      double d;
      cin >> i >> ll >> c >> f >> d;
      cout << i << endl;
      cout << ll << endl;
      cout << c << endl;
      cout << f << endl;
      cout << d << endl;
      return 0;
}
*/
