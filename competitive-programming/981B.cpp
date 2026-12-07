#include<bits/stdc++.h>
using namespace std;

int main()
{
  long long sum = 0;
  unordered_map<long long,long long> mp_1;
  unordered_map<long long,long long> mp_2;

  long long n,m,a,b,x,y;
  cin >> n;
  while(n--)
  {
    cin >> a >> x;
    mp_1[a] = x;
  }

  cin >> m;
  while (m--)
  {
    cin >> b >> y;
    if(mp_1.count(b) && mp_1[b] >= y)continue;
    else if(mp_1.count(b))
    {
      mp_1.erase(b);
      mp_2[b] = y;
    }
    else mp_2[b] = y;
  }
  
  for(const auto &pair : mp_1)
  {
    sum += pair.second;
  }

  for(const auto &pair : mp_2)
  {
    sum += pair.second;
  }

  cout << sum;

  return 0;
}