/*
  R. Age in Days — NewComers CP Sheet

  One problem per file. First block = statement, second block =
  my solution, kept commented out.

  To run it, uncomment the code block (keep the other blocks
  wrapped), then:

      g++ -std=c++17 -Wall -Wextra -pedantic R_Age_in_Days.cpp -o run
      ./run
      (input.txt in this folder records problem A, not this one)
*/


/*
=====================================================================
  R. Age in Days
=====================================================================

  Statement
    Given an age in days, convert it into years, months and
    remaining days using:

        1 year  = 365 days
        1 month = 30 days

    Print all three, one per line, with the words years,
    months and days.

  Input
    One line: totalDays

  Output
    <years> years
    <months> months
    <days> days

  Example
    Input:  400
    Output:
        1 years
        1 months
        5 days

    (400 / 365 = 1 year, remainder 35;
     35 / 30 = 1 month, remainder 5 days)

  Idea — divide, then keep dividing the remainder
    years     = totalDays / 365
    remaining = totalDays % 365
    months    = remaining / 30
    days      = remaining % 30

  Note
    This is the approximation the problem asks for: it counts
    30-day months and a 365-day year, so it does not match the
    calendar exactly (a real 100 years is 36524 or 36525 days).
    The grammar "1 years" is the program's literal output —
    the judge expects exactly that.
=====================================================================
*/

/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
      int totalDays;
      cin >> totalDays;

      int years = totalDays / 365;
      int remaining = totalDays % 365;

      int months = remaining / 30;
      int days = remaining % 30;

      cout << years << " years\n";
      cout << months << " months\n";
      cout << days << " days\n";

      return 0;
}
*/
