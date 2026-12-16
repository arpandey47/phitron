#include <bits/stdc++.h>
using namespace std;
int main()
{
      int t;
      cin >> t;
      while (t != 0)
      {
            int x, y;
            cin >> x >> y;
            int totalCredCoins = x * y;
            int bag = totalCredCoins / 100;
            cout <<  bag << endl;
            t--;
      }

      return 0;
}
