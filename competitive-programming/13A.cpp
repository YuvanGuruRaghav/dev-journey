#include<bits/stdc++.h>
using namespace std;
int sum = 0;

int eval(int A,int i)
{
  int total = 0;
  int div = floor(A/i);
  int rem = A%i;
  if(div == 0)
  {
    return total+rem;
  }
  else
  {
    total += rem;
    return total+eval(div,i);
  }
}

int main()
{
  int A;
  cin >> A;
  for(int i=2;i<A;i++)
  {
    sum += eval(A,i);
  }
  cout << int(sum/(gcd(sum,A-2))) << '/' <<  int((A-2)/(gcd(sum,A-2)));
  return 0;
}