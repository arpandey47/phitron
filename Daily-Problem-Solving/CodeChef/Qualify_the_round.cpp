#include <bits/stdc++.h>
using namespace std;
int main()
{
      int t;
      cin >> t;
      while (t != 0)
      {
            int x, a, b;
            cin >> x >> a >> b;
            int total_points = (a * 1) + (b * 2);

            total_points >= x ? cout << "Qualify" << endl : cout << "NotQualify" << endl;
            t--;
      }
      return 0;
}
