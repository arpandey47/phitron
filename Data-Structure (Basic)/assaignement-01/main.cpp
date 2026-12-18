/*
  Assignment 01 — Data Structure (Basic) Module 04 (Dec 17)

  Four problems from the assignment, each written as:
    1. a block comment  -> statement, constraints, samples
    2. a block comment  -> the solution program, kept commented out

  All solutions are kept commented out.
  To run one, remove the block-comment markers around its code
  and wrap the others the same way, then compile:

      g++ -std=c++17 -Wall -Wextra -pedantic -o main main.cpp
      ./main < input.txt

  Problems:
     1. Duplicate?      — sort once, compare neighbours       (input.txt /
                           output.txt record this problem's sample 1)
     2. Insert B at X   — vector::insert with an iterator range
     3. Sorted?         — one pass over adjacent pairs, T test cases
     4. Pattern         — N x N grid: \ diagonal, / anti-diagonal, X centre
*/

/*
=====================================================================
  Problem 1 — Duplicate?
=====================================================================

Statement
    You will be given an array A of size N. Print "YES" if there is
    any duplicate value in the array, "NO" otherwise.

Input
    First line  : N
    Second line : the array A

Constraints
    1 <= N <= 100000
    0 <= A[i] <= 10^9, where 0 <= i < N

Output
    "YES" or "NO" without quotation marks.

Example 0
    Input :
      5
      1 2 3 4 5
    Output:
      NO

Example 1  (recorded in input.txt / output.txt)
    Input :
      6
      2 1 3 5 2 1
    Output:
      YES
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int n;
      cin >> n;
      vector<int> arr(n);
      for (int i = 0; i < n; i++)
      {
            cin >> arr[i];
      }

      sort(arr.begin(), arr.end());

      for (int i = 1; i < n; i++)
      {
            if (arr[i] == arr[i - 1])
            {
                  cout << "YES\n";
                  return 0;
            }
      }
      cout << "NO\n";
      return 0;
}
*/

/*
=====================================================================
  Problem 2 — Insert array B at index X of array A
=====================================================================

Statement
    You will be given an integer array A of size N and another array
    B of size M. Also you will be given an index X. You need to
    insert the whole array B into array A at index X.

Input
    First line  : N
    Second line : array A
    Third line  : M
    Fourth line : array B
    Last line   : X

Constraints
    1 <= N, M <= 10^3
    1 <= A[i], B[j] <= 10^3, where 0 <= i < N and 0 <= j < M
    0 <= X <= N

Output
    The final array A.

Example 0
    Input :
      5
      2 3 4 5 6
      3
      10 20 30
      3
    Output:
      2 3 4 10 20 30 5 6

Example 1
    Input :
      5
      2 3 4 5 6
      3
      10 20 30
      0
    Output:
      10 20 30 2 3 4 5 6

Example 2
    Input :
      4
      3 4 5 6
      3
      10 20 30
      4
    Output:
      3 4 5 6 10 20 30
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int n;
      cin >> n;
      vector<int> arrayA(n);
      for (int i = 0; i < n; i++)
      {
            cin >> arrayA[i];
      }

      int m;
      cin >> m;
      vector<int> arrayB(m);
      for (int i = 0; i < m; i++)
      {
            cin >> arrayB[i];
      }

      int x;
      cin >> x;

      // insert the whole range [arrayB.begin(), arrayB.end())
      // BEFORE position x — x == N means append at the end
      arrayA.insert(arrayA.begin() + x, arrayB.begin(), arrayB.end());

      for (size_t i = 0; i < arrayA.size(); i++)
      {
            if (i > 0)
            {
                  cout << ' ';
            }
            cout << arrayA[i];
      }
      cout << '\n';

      return 0;
}
*/

/*
=====================================================================
  Problem 3 — Is the array sorted?
=====================================================================

Statement
    You will be given an array A of size N. Tell whether the array
    is already sorted in ascending order. Print "YES" if it is,
    otherwise "NO".

Input
    First line          : T, the number of test cases
    First line of each  : N
    Second line of each : the array A

Constraints
    1 <= T <= 1000
    1 <= N <= 1000
    0 <= A[i] <= 1000, where 0 <= i < N

Output
    "YES" or "NO" per test case.

Example 0
    Input :
      3
      5
      2 4 6 7 10
      8
      1 100 101 120 120 121 1000 1000
      4
      100 1 102 12
    Output:
      YES
      YES
      NO
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int t;
      cin >> t;

      while (t--)
      {
            int n;
            cin >> n;
            vector<int> arr(n);
            for (int i = 0; i < n; i++)
            {
                  cin >> arr[i];
            }

            bool is_sorted = true;
            for (int i = 0; i + 1 < n; i++)
            {
                  if (arr[i] > arr[i + 1])
                  {
                        is_sorted = false;
                        break;
                  }
            }

            cout << (is_sorted ? "YES" : "NO") << '\n';
      }

      return 0;
}
*/

/*
=====================================================================
  Problem 4 — Pattern (odd N)
=====================================================================

Statement
    You will be given a positive odd integer N. Print the pattern
    for it — see the samples for the shape.

Input
    Only N.

Constraints
    1 <= N <= 20 and N is odd.

Output
    The pattern.

Example 0
    Input : 5
    Output:
      \   /
       \ /
         X
       / \
      /   \

Example 1
    Input : 7
    Output:
      \     /
       \   /
         \ /
           X
         / \
       /   \
      /     \

Example 2
    Input : 3
    Output:
      \ /
        X
      / \

Example 3
    Input : 1
    Output:
      X
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int n;
      cin >> n;
      int mid = n / 2;
      for (int r = 0; r < n; r++)
      {
            for (int c = 0; c < n; c++)
            {
                  if (r == mid && c == mid)
                  {
                        cout << 'X';
                  }
                  else if (r == c)
                  {
                        cout << '\\';
                  }
                  else if (r + c == n - 1)
                  {
                        cout << '/';
                  }
                  else
                  {
                        cout << ' ';
                  }
            }
            cout << endl;
      }

      return 0;
}
*/
