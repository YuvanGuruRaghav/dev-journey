#include<bits/stdc++.h>
using namespace std;
vector<string> vt;

void eval(long long a,long long b,long long n,long long s)
{
  long long x = min(a,s/n);
  if((s-x*n) <= b) vt.push_back("YES");
  else vt.push_back("NO");
}

int main()
{
  int q;
  long long a,b,n,s;
  cin >> q;
  while(q--)
  {
    cin >> a >> b >> n >> s;
    eval(a,b,n,s);
  }

  for(string res:vt)
  {
    cout << res << '\n';
  }
  return 0;
}