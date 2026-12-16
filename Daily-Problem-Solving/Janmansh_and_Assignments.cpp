#include <bits/stdc++.h>
using namespace std;
int main()
{
      int t;
      cin >> t;
      while (t != 0)
      {
            int x;
            cin >> x;
            int timeleft = 10 - x;
            if (timeleft >= 3)
            {
                  cout << "Yes" << endl;
            }
            else
            {
                  cout << "No" << endl;
            }
            t--;
      }
      return 0;
}
