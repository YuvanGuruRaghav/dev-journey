#include<bits/stdc++.h>
using namespace std;

void eval(long long a,long long b)
{
  vector<long long> vt;
  vt.push_back(b);
  while(1)
  {
    if(b%10 == 1)
    {
      b = (b-1)/10;
      vt.push_back(b);
      if(b == a) break;
    }

  
    else if(b%2 != 0)
    {
      cout << "NO";
      return;
    }

    else
    {
      b = b/2;
      vt.push_back(b);
      if(b == a) break;
    }
    
    if(b == 0)
    {
      cout << "NO";
      return;
    }
  }
  cout << "YES" << '\n' << vt.size() << '\n';
  for(int i = vt.size()-1;i>=0;i--)
  {
    cout << vt[i] << " ";
  }
}

int main()
{
  long long a,b;
  cin >> a >> b;
  eval(a,b);
  return 0;
}