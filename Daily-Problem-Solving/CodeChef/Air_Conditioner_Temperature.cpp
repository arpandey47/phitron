/*
  Air Conditioner Temperature — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code ACTEMP), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Air_Conditioner_Temperature.cpp -o run
      ./run
*/


/*
=====================================================================
  Air Conditioner Temperature
=====================================================================

  Statement
    Alice, Bob and Charlie have to agree on one air-conditioner
    temperature:
      - Alice wants it to be at least A degrees
      - Bob wants it to be at most B degrees
      - Charlie wants it to be at least C degrees

    Can they all agree on some temperature, or not?

  Input
    First line : T (1 <= T <= 100) — number of test cases
    Each test case: A, B and C (1 <= A, B, C <= 100)

  Output
    "Yes" if a temperature fits all three demands, "No" otherwise.
    Any letter case is accepted.

  Example
    Input:
        4
        30 35 25
        30 35 40
        30 35 35
        30 25 35
    Output:
        Yes
        No
        Yes
        No

  Idea — one number has to satisfy two lower bounds and one upper
    A temperature T works when T >= A, T >= C and T <= B. Such a T
    exists exactly when B is at least both lower bounds:
        B >= A && B >= C  ->  Yes
    (take T = B, the largest allowed value).

  Note
    - The variable names follow the statement's roles: Alice (A) and
      Charlie (C) are lower bounds, Bob (B) is the upper bound. So B
      must be >= both A and C.
    - Equality is fine: sample 3 has 30 35 35, and T = 35 works.
    - The code prints "YES"/"NO" while the sample shows "Yes"/"No".
      The statement explicitly accepts any letter case, so the code
      is kept as submitted.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int T;
      cin >> T;
      while (T--)
      {
            int Alice, Bob, Charlie;
            cin >> Alice >> Bob >> Charlie;
            if (Bob >= Alice && Bob >= Charlie)
            {
                  cout << "YES\n";
            }
            else
            {
                  cout << "NO\n";
            }
      }
      return 0;
}
*/
