#include<bits/stdc++.h>
using namespace std;
int main()
{
  int n,m;
  cin>>n>>m;
  int extra_cake=m-n;
  int happy_customer=min(extra_cake,n);
  cout<< happy_customer <<endl;
return 0;
}