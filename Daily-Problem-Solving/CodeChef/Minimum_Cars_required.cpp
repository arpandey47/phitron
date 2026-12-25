#include <bits/stdc++.h>
using namespace std;
int main()
{
      int t;
      cin >> t;
      while (t != 0)
      {
            float n;
            cin >> n;
            float carNeed = ceil(n / 4);
            cout << carNeed << endl;
            t--;
      }
      return 0;
}
