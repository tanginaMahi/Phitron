#include<bits/stdc++.h>
using namespace std;
int main()
{
  int a,b;
  cin>>a>>b;
  int x1=a+(a-1);
  int x2=b+(b-1);
  int x3=a+b;
  int max_coins=max({x1,x2,x3});
  cout<<max_coins<<endl;
return 0;
}