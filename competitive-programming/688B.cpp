#include<bits/stdc++.h>
using namespace std;

int main()
{
  string n;
  cin >> n;
  vector<char> vec(n.begin(),n.end());

  for(int i = vec.size()-1;i>=0;i--)
  {
    vec.push_back(vec[i]);
  }

  string num(vec.begin(),vec.end());
  cout << num;
  return 0;
}