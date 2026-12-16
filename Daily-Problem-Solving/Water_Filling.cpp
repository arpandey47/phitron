#include <bits/stdc++.h>
using namespace std;
int main()
{
      int t;
      cin >> t;
      while (t != 0)
      {
            int a, b, c;
            cin >> a >> b >> c;
            a + b + c <= 1 ? cout << "Water filling time" << endl : cout << "Not now" << endl;
            t--;
      }
      return 0;
}
