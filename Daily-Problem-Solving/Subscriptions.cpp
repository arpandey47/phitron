#include <bits/stdc++.h>
using namespace std;
int main()
{
      int t;
      cin >> t;
      while (t--)
      {
            float n, x;
            cin >> n >> x;
            if (n == 1)
            {
                  cout << x << endl;
            }
            else
            {
                  float subscriptionNeed = ceil(n / 6);
                  float subscriptionValue = subscriptionNeed * x;
                  cout << subscriptionValue << endl;
            }
      }
      return 0;
}
