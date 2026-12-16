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
            int totalWork = x * 4 + y;
            cout << totalWork << endl;
            t--;
      }
      return 0;
}
