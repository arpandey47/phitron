/*=====================================================================
  Problem : L. New Array
=====================================================================

Limits : 1 second, 256 MB

Statement
    Given two arrays A and B of size N. Print a new array C that
    holds the concatenation of array B followed by array A.

    Note: solve this problem using a function.

Input
    First line  : N (1 <= N <= 10^3)
    Second line : N numbers (1 <= Ai <= 10^5) — array A
    Third line  : N numbers (1 <= Bi <= 10^5) — array B

Output
    The elements of C, separated by spaces.

Example
    Input :
      2
      1 2
      3 4

    Output:
      3 4 1 2
=====================================================================*/

/*
#include <bits/stdc++.h>
using namespace std;

vector<int> buildNewArray(const vector<int> &a, const vector<int> &b)
{
      vector<int> c;
      c.reserve(a.size() + b.size());

      // B comes first, followed by A
      for (int x : b)
      {
            c.push_back(x);
      }
      for (int x : a)
      {
            c.push_back(x);
      }

      return c;
}

int main()
{
      ios::sync_with_stdio(false);
      cin.tie(nullptr);

      int n;
      if (!(cin >> n))
            return 0;

      vector<int> a(n), b(n);
      for (int i = 0; i < n; i++)
      {
            cin >> a[i];
      }
      for (int i = 0; i < n; i++)
      {
            cin >> b[i];
      }

      vector<int> c = buildNewArray(a, b);

      for (int i = 0; i < (int)c.size(); i++)
      {
            if (i > 0)
                  cout << ' ';
            cout << c[i];
      }
      cout << '\n';

      return 0;
}
*/
