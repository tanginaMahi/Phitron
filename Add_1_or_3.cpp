#include<bits/stdc++.h>
using namespace std;
int main()
{
  int t;
  cin>>t;
  while(t--)
  {
    int n,m;
    cin>>n>>m;
    if(m>=n && m<=3*n && (m%2== n%2))
    {
        cout<<"YES\n";
    }
    else
    {
        cout<<"NO\n";
    }
  }
return 0;
}