/*
  N. Numbers Histogram — NewComers CP Sheet (Sheet #2, Loops)

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic N_Numbers_Histogram.cpp -o run
      ./run
*/


/*
=====================================================================
  N. Numbers Histogram
=====================================================================

  Statement
    The input has three lines:

      line 1: one symbol S  (one of + - * /)
      line 2: a number N
      line 3: N numbers X1 ... XN

    For each Xi print a new line containing the symbol S repeated
    Xi times.

  Input
    S
    N (1 <= N <= 50)
    X1 ... XN (1 <= Xi <= 100)

  Output
    N lines — the histogram.

  Example
    Input:
        +
        5
        5 2 4 3 7
    Output:
        +++++
        ++
        ++++
        +++
        +++++++

  Idea — read what you need, then loop
    Read the symbol as a char, then N. For each of the N numbers,
    read Xi and print S exactly Xi times with an inner loop, then
    one newline.

  Note
    - The input numbers are not stored: each one is read and used
      immediately. That is why no array is needed.
    - while (n--) repeats n times and leaves n at -1 afterwards —
      the value is never used again.
    - No extra spaces after the symbol; only the newline.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{

      char c;
      int n;
      cin >> c;
      cin >> n;
      while (n--)
      {
            int a;
            cin >> a;
            for (int i = 1; i <= a; i++)
            {
                  cout << c;
            }
            cout << endl;
      }
      return 0;
}
*/
