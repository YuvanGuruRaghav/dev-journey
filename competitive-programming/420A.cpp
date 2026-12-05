#include<bits/stdc++.h>
using namespace std;

int main()
{
  string st;
  unordered_set<char> alpha = {'A','H','I','M','O','T','U','V','W','X','Y'};
  cin >> st;
  int l = 0;
  int r = st.size()-1;
  while(l<=r)
  {
    if(alpha.find(st[l]) != alpha.end() && (st[l] == st[r]))
    {
      l++;
      r--;
    }
    else 
    {
      cout << "NO";
      return 0;
    }
  }
  cout << "YES";
  return 0;
}