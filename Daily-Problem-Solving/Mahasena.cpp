#include <bits/stdc++.h>
using namespace std;
int main()
{
      int n;
      cin >> n;
      int arr[n];
      for (int i = 0; i < n; i++)
      {
            cin >> arr[i];
      }
      int even = 0, odd = 0;
      for (int i = 0; i < n; i++)
      {
            arr[i] % 2 == 0 ? even++ : odd++;
      }
      even > odd ? cout << "READY FOR BATTLE" << endl : cout << "NOT READY" << endl;

      return 0;
}
