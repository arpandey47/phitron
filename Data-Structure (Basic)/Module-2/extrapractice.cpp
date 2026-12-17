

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

// F.Reversing
//     time limit per test1 second
//         memory limit per test64 megabytes
//             Given a number N and an array A of N numbers.Print the array in a reversed order.

//     Note : Don't use built-in-functions.

//     Input
//         First line contains a number N(1 ≤ N ≤ 103) number of elements.

//     Second line contains N numbers(0 ≤ Ai ≤ 109)
//         .

//     Output
//     Print the array in a reversed order.

//     Examples
//     InputCopy
//     4 5 1 3 2 OutputCopy
//     2 3 1 5 InputCopy
//     5 1 2 3 4 5 OutputCopy
//     5 4 3 2 1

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
      int temp = 0;
      for (int l = 0, r = n - 1; l <= r; l++, r--)
      {
            temp = arr[l];
            arr[l] = arr[r];
            arr[r] = temp;
      }

      for (int i = 0; i < n; i++)
      {
            cout << arr[i] << " ";
      }
      return 0;
}
*/

/*

C. Replacement
time limit per test1 second
memory limit per test256 megabytes
Given a number N and an array A of N numbers. Print the array after doing the following operations:

Replace every positive number by 1.
Replace every negative number by 2.
Input
First line contains a number N (2 ≤ N ≤ 1000) number of elements.

Second line contains N numbers (-105  ≤  Ai  ≤  105).

Output
Print the array after the replacement and it's values separated by space.

Example
InputCopy
5
1 -2 0 3 4
OutputCopy
1 2 0 1 1
*/

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//       int n;
//       cin >> n;
//       vector<int> arr(n);
//       for (int i = 0; i < n; i++)
//       {
//             cin >> arr[i];
//       }
//       for (int i = 0; i < n; i++)
//       {
//             if (arr[i] < 0)
//             {
//                   arr[i] = 2;
//             }
//             else if (arr[i] > 0)
//             {
//                   arr[i] = 1;
//             }
//       }
//       for (int i = 0; i < n; i++)
//       {
//             cout << arr[i] << " ";
//       }
//       return 0;
// }

// D.Counting Elements
//     time limit per test1 second
//         memory limit per test256 megabytes
//             You are given an array a
//                 of n
//                     integers,
//     count the number of element ai
//             in the array such that ai +
//         1 is also exists in the array a
//             .

//         If there're duplicates in a ,
//     count them separately.

//     Input
//         The first line contains an integer n(1≤n≤103)
//             the number of elements in the array a

//     The second line contains n
//     integers ai(0≤Xi≤103)
//         the elements of the array a
//             .

//     Output
//     output the number of elements as descriped above.

//     Examples
//     InputCopy
//     3 4 4 5 OutputCopy
//     2 InputCopy
//     3 1 2 3 OutputCopy
//     2 InputCopy
//     8 1 1 3 3 5 5 7 7 OutputCopy
//     0 InputCopy
//     6 1 3 2 3 5 0 OutputCopy
//     3

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int n;
      cin >> n;

      vector<int> a(n);
      vector<bool> exists(1002, false);

      for (int i = 0; i < n; i++)
      {
            cin >> a[i];
            exists[a[i]] = true;
      }

      int count = 0;
      for (int i = 0; i < n; i++)
      {
            if (exists[a[i] + 1])
            {
                  count++;
            }
      }

      cout << count << "\n";
      return 0;
}
*/

/*

J. Count Letters
time limit per test2 seconds
memory limit per test64 megabytes
Given a string S. Determine how many times does each letter occurred in S.

Input
Only one line contains the string S (1 ≤ |S| ≤ 107) where |S| is the length of the string and it consists of only lowercase English letters.

Output
For each character that appears in S, print a single line that contains the following format: "X : Y" where X is the letter and Y is the number of times that letter X occurred in S.

Note: you must print letters in ascending order.

Examples
InputCopy
aaabbc
OutputCopy
a : 3
b : 2
c : 1
InputCopy
regff
OutputCopy
e : 1
f : 2
g : 1
r : 1


*/

/*

#include <iostream>
using namespace std;

int main()
{
      int freq[26] = {0};
      char c;
      while (cin >> c)
      {

            freq[c - 'a']++;
      }

      for (int i = 0; i < 26; i++)
      {
            if (freq[i] > 0)
            {
                  cout << char('a' + i) << " : " << freq[i] << "\n";
            }
      }

      return 0;
}
*/