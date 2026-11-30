#include<bits/stdc++.h>
using namespace std;
int main()
{
  
  int n,m;
  cin>>n>>m;
  int a[n+1];
  int l[n+1];
  for(int i=1;i<=n;i++)
  {
    cin>>a[i];
  }
  set<int>s;
  for(int i=n;i>=1;i--)
  {
    s.insert (a[i]);
    l[i]=s.size();
  }
while(m--)
{
    int x;
    cin>>x;
    cout<<l[x]<<endl;
}
return 0;
}