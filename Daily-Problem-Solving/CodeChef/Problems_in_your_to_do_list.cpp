/*
  Problems in your to-do list — CodeChef practice (DIFF800)

  Not part of the Assiut NewComers sheets — a CodeChef beginner
  practice problem (code TODOLIST), kept here while working
  through the "500 to 1000 difficulty" course.

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic Problems_in_your_to_do_list.cpp -o run
      ./run
*/


/*
=====================================================================
  Problems in your to-do list
=====================================================================

  Statement
    Chef added a lot of problems to his CodeChef to-do list without
    looking at their difficulty ratings. He is a beginner and should
    only solve problems with a rating STRICTLY LESS than 1000.

    Given the ratings of all problems in his list, find how many
    problems he has to remove.

  Input
    First line : T (1 <= T <= 1000) — number of test cases
    For each test case:
        N   (1 <= N <= 1000) — number of problems in the list
        D1 D2 ... DN  (1 <= Di <= 5000) — their ratings

  Output
    For each test case, one line with the number of problems to remove.

  Example
    Input:
        5
        3
        800 1200 900
        4
        999 1000 1001 1002
        5
        1 2 2 2 5000
        5
        1000 1000 1000 1000 1000
        3
        900 700 800
    Output:
        1
        3
        1
        5
        0

  Idea — count the ratings that are too high
    A problem stays in the list only when its rating is < 1000, so
    every rating >= 1000 has to be removed. Read the N ratings and
    count how many satisfy `rating >= 1000`. That count is the answer.

  Note
    - "Strictly less than 1000" matters: a rating of exactly 1000 must
      still be removed. Sample 4 is all 1000s and the answer is 5.
    - So the condition is `>= 1000`, NOT `> 1000`. Getting this
      backwards breaks the second sample (it would answer 2, not 3).
    - The ratings do not need to be stored: counting while reading is
      enough. The submitted version keeps them in a `vector<int>`,
      which is also fine and costs O(N) extra memory.
    - At most 1000 * 1000 = 10^6 numbers are read, so fast I/O is not
      required.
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
            int n;
            cin >> n;
            vector<int> arr(n);
            for (int i = 0; i < n; i++)
            {
                  cin >> arr[i];
            }
            int removeProblem = 0;
            for (int i = 0; i < n; i++)
            {
                  if (arr[i] >= 1000)
                  {
                        removeProblem++;
                  }
            }
            cout << removeProblem << endl;
            t--;
      }
      return 0;
}
*/
