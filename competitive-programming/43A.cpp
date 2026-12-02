#include<bits/stdc++.h>
using namespace std;

int main()
{
  int t;
  string st;
  unordered_map<string,int> mp;
  cin >> t;

  while(t--)
  {
    cin >> st;
    mp[st]++;
  }

  int mx = 0;
  string winner;
  for(const auto& [key,value]:mp)
  {
    if(value>mx)
    {
      mx = value;
      winner=key;
    }
  }
  cout << winner;
  return 0;
}