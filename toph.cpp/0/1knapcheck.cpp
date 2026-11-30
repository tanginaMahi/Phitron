#include<bits/stdc++.h>
using namespace std;
int main()
{
  int t;
  cin>>t;
  while(t--)
  {
    int n;
    cin>>n;
    vector<int> price(n+1),weight(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>price[i]>>weight[i];
    }
    int dp[31]={0};
    for(int i=1;i<=n;i++)
    {
        for(int w=30;w>=weight[i];w--)
        {
            dp[w]= max(dp[w],dp[w-weight[i]]+price[i]);
        }
    }
  int f;
  cin>>f;
  int ans=0;
  while(f--)
  {
    int cap;
    cin>>cap;
    ans+=dp[cap];
  }
  cout<<ans<<"\n";
  }
return 0;
}