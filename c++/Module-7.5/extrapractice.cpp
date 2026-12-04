/*=====================================================================
  Problem : G. Even Hate Odd
=====================================================================

Limits : 5 seconds, 256 MB

Statement
    You are given an array a of n integers. You have two kinds of
    operations:

      - increment any element in a (increase it by one)
      - decrement any element in a (decrease it by one)

    What is the minimum number of operations to make the number of even
    elements equal to the number of odd elements, or detect that this is
    impossible?

Input
    First line                : t (1 <= t <= 10), number of test cases
    First line of each case   : n (1 <= n <= 10^5), size of the array
    Second line of each case  : n integers ai (1 <= ai <= 10^5)

Output
    For each test case, print the minimum number of operations
    required, or -1 if it is impossible.

Example
    Input :
      3
      4
      1 2 3 4
      4
      1 1 1 1
      3
      1 2 3

    Output:
      0
      2
      -1
=====================================================================*/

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

            int even = 0, odd = 0;
            for (int i = 0; i < n; i++)
            {
                  int x;
                  cin >> x;
                  if (x % 2 == 0)
                  {
                        even++;
                  }
                  else
                  {
                        odd++;
                  }
            }

            if (n % 2 == 1)
            {
                  cout << -1 << '\n';
            }
            else
            {
                  cout << abs(even - odd) / 2 << '\n';
            }
      }

      return 0;
}
*/

/*=====================================================================
  Problem : H. N Times
=====================================================================

Limits : 1 second, 256 MB

Statement
    Given a number N and a character C. Print the character (C)
    N times.

    Note: solve this problem using a function.

Input
    First line   : T (1 <= T <= 50), number of test cases
    Next T lines : a number N and a character C (1 <= N <= 100)

Output
    Print T lines; for every line print the character (C) N times
    separated by space.

Example 1
    Input :
      2
      1 n
      5 O

    Output:
      n
      O O O O O

Example 2
    Input :
      1
      8 z

    Output:
      z z z z z z z z
=====================================================================*/

/*

#include <bits/stdc++.h>
using namespace std;

void printCharNTimes(int n, char c)
{
      for (int i = 0; i < n; i++)
      {
            cout << c << " ";
      }
      cout << '\n';
}

int main()
{
      int t;
      cin >> t;
      while (t--)
      {
            int n;
            char c;
            cin >> n >> c;
            printCharNTimes(n, c);
      }

      return 0;
}
*/

/*=====================================================================
  Problem : Student sort — marks desc, roll asc
=====================================================================

Statement
    Make a class named Student, take a positive integer N as input and
    make a Student array of size N:

      Student
      {
            name;
            roll;
            marks;
      }

    Sort the students by marks in descending order. If multiple students
    have the same marks, sort them by roll in ascending order (roll will
    be unique).
    Note: name will not contain any spaces.

Example 1
    Input :
      5
      Asif 29 95
      Sakib 55 89
      Zubair 57 93
      Ahsan 39 86
      Joy 12 99

    Output:
      Joy 12 99
      Asif 29 95
      Zubair 57 93
      Sakib 55 89
      Ahsan 39 86

Example 2
    Input :
      5
      Asif 29 95
      Sakib 55 86
      Zubair 57 86
      Ahsan 39 86
      Joy 12 99

    Output:
      Joy 12 99
      Asif 29 95
      Ahsan 39 86
      Sakib 55 86
      Zubair 57 86
=====================================================================*/

/*
#include <bits/stdc++.h>
using namespace std;



class Student
{
public:
      string name;
      int roll;
      int marks;
};



bool cmp(Student l, Student r)
{

      

      if (l.marks > r.marks)
      {
            return true;
      }
      else if (l.marks < r.marks)
      {
            return false;
      }
      else
      {
            return l.roll < r.roll;
      }
}



int main()
{
      int n;
      cin >> n;



      Student arr[n];
      for (int i = 0; i < n; i++)
      {
            cin >> arr[i].name >> arr[i].roll >> arr[i].marks;
      }



      sort(arr, arr + n, cmp);



      for (int i = 0; i < n; i++)
      {
            cout << arr[i].name << " " << arr[i].roll << " " << arr[i].marks << endl;
      }



      return 0;
}
*/


