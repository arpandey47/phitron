/*
  Mahasena — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code AMR15A), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Mahasena.cpp -o run
      ./run
*/


/*
=====================================================================
  Mahasena
=====================================================================

  Statement
    Kattapa believes a soldier is "lucky" if he is holding an EVEN
    number of weapons, and "unlucky" otherwise. The army is "READY
    FOR BATTLE" if the number of lucky soldiers is strictly greater
    than the number of unlucky soldiers, and "NOT READY" otherwise.

  Input
    First line : N (1 <= N <= 100) — number of soldiers
    Second line: N integers A1 ... AN (1 <= Ai <= 100) — weapons
    each soldier holds

  Output
    "READY FOR BATTLE" or "NOT READY".

  Example
    Input:
        3
        2 3 4
    Output:
        READY FOR BATTLE

    (2 and 4 are even -> 2 lucky; 3 is odd -> 1 unlucky.)

  Idea — one pass, two counters
    Read the array, count values with `arr[i] % 2 == 0` as even and
    the rest as odd. Print "READY FOR BATTLE" when even > odd,
    otherwise "NOT READY".

  Note
    - "Strictly greater" matters: a tie is NOT READY. Sample 3 has
      11, 12, 13, 14 -> 2 even, 2 odd -> NOT READY.
    - The original file used `int arr[n]` (a variable-length array).
      That is not standard C++ and GCC warns `-Wvla`; it is now
      `new int[n]` + `delete[]`, like the arrays sheet solutions.
    - The last line uses two ternaries with cout inside; the second
      is an expression statement whose value is unused. An ordinary
      `if (even > odd) ... else ...` reads more clearly.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;
      int* arr = new int[n];
      for (int i = 0; i < n; i++)
      {
            cin >> arr[i];
      }
      int even = 0, odd = 0;
      for (int i = 0; i < n; i++)
      {
            arr[i] % 2 == 0 ? even++ : odd++;
      }
      even > odd ? cout << "READY FOR BATTLE" << endl : cout << "NOT READY" << endl;
      delete[] arr;

      return 0;
}
*/
