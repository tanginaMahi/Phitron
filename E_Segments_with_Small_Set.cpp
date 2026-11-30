#include<bits/stdc++.h>
using namespace std;
int main()
{
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int n,k;
  cin>>n>>k;
  vector<int>a(n);
  for(int i=0;i<n;i++)
  {
    cin>>a[i];
  }
  vector<int>cnt(100005,0);
  long long ans=0;
  int sum=0,l=0;
  for(int r=0;r<n;r++)
  {
    if(cnt[a[r]]==0)
    {
        sum++;
    }
    cnt[a[r]]++;
  while(sum>k)
  {
    cnt[a[l]]--;
    if(cnt[a[l]]==0)
    {
        sum--;
    }
    l++;
  }
ans+=(r-l+1);
 }
cout<< ans << "\n";
return 0;
}