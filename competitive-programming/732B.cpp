#include<bits/stdc++.h>
using namespace std;

int main()
{
  int n, k;
  cin >> n >> k;
  vector<int> vt(n);
  for(int &x : vt) cin >> x;

  int extra = 0;
  for(int i = 0; i < n-1; i++)
  {
    int s = vt[i] + vt[i+1];
    if(s < k)
    {
      int val = k - s;   // correct shortfall
      vt[i+1] += val;    // always add to the later day coz it helps for the next day 
      extra += val;
    }
  }

  cout << extra << '\n';
  for(int x : vt) cout << x << ' ';
  cout << '\n';
}