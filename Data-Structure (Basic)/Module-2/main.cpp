/*
  Module 2 — STL Vector and Binary Search (Data-Structure Basic)

  Every demo from the class is written as:
    1. a block comment  -> what it shows (statement, example, expected output)
    2. a block comment  -> the demo program, kept commented out

  All demos are kept commented out.
  To run one, remove the block-comment markers around its code
  and wrap the others the same way, then compile:

      g++ -std=c++17 -Wall -Wextra -pedantic -o main main.cpp
      ./main < input.txt

  Demos:
     1. vector<int> v(5, 10)     — fill construction + index loop
     2. initializer list + range-based for loop
     3. binary search            — Codeforces problem: sort once,
                                    then answer q queries with the
                                    iterative algorithm (input.txt
                                    records this demo)
*/

/*
---------------------------------------------------------------------
  Demo 1 — fill construction: vector<int> v(5, 10)
---------------------------------------------------------------------

  Read: a vector of 5 ints, every one of them 10.

  Expected output:

      10 10 10 10 10
---------------------------------------------------------------------
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      vector<int> v(5, 10);
      for (int i = 0; i < 5; i++)
      {
            cout << v[i] << " ";
      }

      return 0;
}
*/

/*
---------------------------------------------------------------------
  Demo 2 — initializer list + range-based for loop
---------------------------------------------------------------------

  Read: for (int x : v) means "for each element x in v".

  Expected output:

      1 2 3 4
---------------------------------------------------------------------
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      vector<int> v = {1, 2, 3, 4};
      for (int x : v)
      {
            cout << x << " ";
      }

      return 0;
}
*/

/*
---------------------------------------------------------------------
  Demo 3 — binary search (Codeforces problem)
---------------------------------------------------------------------

  Statement
    Read n numbers and q queries. After sorting the array, print
    "found" if the query value exists in it, otherwise
    "Not found".

  Input (input.txt records this demo):
      5 4
      1 3 5 7 9
      5
      4
      9
      0

  Output:
      found
      Not found
      found
      Not found

  Idea
    Sort once, then for every query keep a window [l, r] and
    check its middle:

        mid is too big  -> r = mid - 1   (target is left)
        mid is too small-> l = mid + 1   (target is right)

    Every step halves the window: O(log N) per query.

  Note
    - IMPORTANT CORRECTION: my first version had the two
      branches inverted (r = mid + 1 / l = mid - 1), which
      walks away from the target and can send mid outside the
      array. The directions below are the correct ones.
    - `mid = l + (r - l) / 2` is the overflow-safe midpoint —
      same value as (l + r) / 2, but l + r cannot overflow.
    - vector<int> instead of the VLA int a[n]: standard C++,
      no -Wvla warning, and this module is about vectors.
---------------------------------------------------------------------
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int n, q;
      cin >> n >> q;

      vector<int> a(n);
      for (int i = 0; i < n; i++)
      {
            cin >> a[i];
      }
      sort(a.begin(), a.end());

      for (int i = 0; i < q; i++)
      {
            int val;
            cin >> val;

            int l = 0, r = n - 1;
            bool found = false;

            while (l <= r)
            {
                  int mid = l + (r - l) / 2;

                  if (a[mid] == val)
                  {
                        found = true;
                        break;
                  }
                  else if (a[mid] > val)
                  {
                        r = mid - 1;
                  }
                  else
                  {
                        l = mid + 1;
                  }
            }

            if (found)
            {
                  cout << "found" << '\n';
            }
            else
            {
                  cout << "Not found" << '\n';
            }
      }

      return 0;
}
*/
