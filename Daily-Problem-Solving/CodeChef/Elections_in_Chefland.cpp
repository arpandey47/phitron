#include <bits/stdc++.h>
using namespace std;
int main()
{
      int t;
      cin >> t;
      while (t != 0)
      {
            int n, x;
            cin >> n >> x;
            int arr[n];
            for (int i = 0; i < n; i++)
            {
                  cin >> arr[i];
            }

            int y = 0;
            for (int i = 0; i < n; i++)
            {
                  if (arr[i] >= x)
                  {
                        y++;
                  }
            }
            cout << y << endl;
            t--;
      }
      return 0;
}
