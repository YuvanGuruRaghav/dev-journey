#include<bits/stdc++.h>
using namespace std;

int eval(string n)
{
  int val = 0;
  
  if(n.size() == 1)
  {
    return 0;
  }

  for(char c:n)
  {
    val += c-'0';
  }

  string st = to_string(val);
  return 1 + eval(st);
}

int main()
{
  string n;
  cin >> n;
  int ct = eval(n);
  cout << ct;
  return 0;
}