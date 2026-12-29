#include<bits/stdc++.h>
using namespace std;

int main()
{
  long long ans;
  vector<long long> vec;
  long long n,k;
  cin >> n >> k;
  long long ct = n;
  long long ele;

  while(ct--)
  {
    cin >> ele;
    vec.push_back(ele);
  }

  for(long long i=1;i<=n;i++)
  {
    long long lwr = (i*(i-1)/int(2))+1;
    long long upr = i*(i+1)/int(2);

    if(lwr <= k && k <= upr)
    {
      ans = vec[k-lwr];
      break;
    }
  }

  cout << ans;
  return 0;
}