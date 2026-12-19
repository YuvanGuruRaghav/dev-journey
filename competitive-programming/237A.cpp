#include<bits/stdc++.h>
using namespace std;

int main()
{
  int mx=1;
  int n,h=0,m=0,cnt=1;
  int hr,min;
  cin >> n;

  for(int i=0;i<n-1;i++)
  {
    if(i == 0)
    {
      cin >> h >> m;
    }
    
    cin >> hr >> min;

    if(hr == h && min == m)
    {
      cnt++;
      mx = max(mx,cnt);
      h = hr;
      m = min;
    }
    else{
      cnt = 1;
      h = hr;
      m = min;
    }
  }

  cout << mx;
  return 0;
}