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
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    sort(a,a+n);
    int unique=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]>=1 && a[i]<=m)
        {
            if(i==0 || a[i]!=a[i-1])
            {
                unique++;
            }
        }
    }
    int ans=m-unique;
    cout<<ans<<endl;
  }
return 0;
}