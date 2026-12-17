/*
  Chef and NextGen — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code HELIUM3), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Chef_and_NextGen.cpp -o run
      ./run
*/


/*
=====================================================================
  Chef and NextGen
=====================================================================

  Statement
    The NEXTGEN project must power Chefland by generating at least
    A units of power each year for the next B years. The moon has
    X grams of Helium-3 and 1 gram can provide Y units of power.
    Can the project be funded? (i.e. is the supply enough?)

  Input
    First line : T (1 <= T <= 1000) — number of test cases
    Each test case: A B X Y (1 <= A, B, X, Y <= 1000)

  Output
    "Yes" if the requirements are met, "No" otherwise.

  Example
    Input:
        4
        1 2 3 4
        4 3 2 1
        2 18 9 4
        1 100 2 49
    Output:
        Yes
        No
        Yes
        No

  Idea — two products, one comparison
    Power needed  = A units/year * B years   = A * B
    Power supply  = X grams * Y units/gram   = X * Y
    Print "Yes" when supply >= needed, else "No".

  Note
    - The names are swapped-ish: `unitsOfPower` holds the NEED
      (A * B) and `presentHelium` holds the SUPPLY (X * Y). The
      arithmetic is right, but `need` and `have` would read better.
    - "At least" means equality counts: sample 3 has 2*18 = 36 and
      9*4 = 36 -> Yes.
    - Largest product is 1000 * 1000 = 10^6, comfortably inside int.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int t;
      cin >> t;
      while (t != 0)
      {
            int a, b, x, y;
            cin >> a >> b >> x >> y;
            int unitsOfPower = a * b;
            int presentHelium = x * y;
            if (unitsOfPower <= presentHelium)
            {
                  cout << "Yes" << endl;
            }
            else
            {
                  cout << "No" << endl;
            }
            t--;
      }

      return 0;
}
*/
