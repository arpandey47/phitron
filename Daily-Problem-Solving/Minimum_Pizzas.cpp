#include <bits/stdc++.h>
using namespace std;

int main()
{
      int t;
      cin >> t;
      while (t--)
      {
            int n, x;
            cin >> n >> x;
            int pizzaSliceNeed = n * x;
            int pizzaNeed = (pizzaSliceNeed + 3) / 4;
            cout << pizzaNeed << "\n";
      }
      return 0;
}