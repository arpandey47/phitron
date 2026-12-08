/*
  D. Fixed Password — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic D_Fixed_Password.cpp -o run
      ./run
*/


/*
=====================================================================
  D. Fixed Password
=====================================================================

  Statement
    The input holds several numbers, one per line. Each number is
    a password attempt. Print "Wrong" for every wrong attempt.
    As soon as the correct password 1999 is read, print "Correct"
    and terminate the program.

  Input
    Several lines, each with one number X (10^3 <= X <= 10^4 - 1)

  Output
    "Wrong" once per incorrect attempt, then "Correct" once — and
    stop reading further input.

  Example
    Input:
        2200
        1020
        1999
        1000
        9999
    Output:
        Wrong
        Wrong
        Correct

  Idea — read until the loop is stopped
    while (cin >> n) keeps reading as long as input exists. Each
    wrong value prints "Wrong"; the correct value prints
    "Correct" and return 0 ends the program at once, so the lines
    after 1999 are never processed.

  Note
    - The number of lines is unknown, so a counted for loop cannot
      be used — a while-read loop is the right tool.
    - return 0; inside the else branch is what terminates the
      program early; without it, the loop would keep printing
      "Wrong" for the following numbers.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      while (cin >> n)
      {
            if (n != 1999)
            {
                  cout << "Wrong" << endl;
            }
            else
            {
                  cout << "Correct";
                  return 0;
            }
      }
      return 0;
}
*/
