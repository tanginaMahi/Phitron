#include<bits/stdc++.h>
using namespace std;
int main()
{
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin>>t;
  while(t--)
  {
    int n;
    cin>>n;
    long long a[n];
    long long pref[n+1];
    pref[0]=0;
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        pref[i+1]=pref[i]+a[i];
    }
    string s;
    cin>>s;
    long long total_score=0;
    int l=0,r=n-1;
    while(l<r)
    {
        if(s[l]!='L')
        {
            l++;
        }
        else if(s[r]!='R')
        {
            r--;
        }
        else
        {
            total_score+=(pref[r+1]-pref[l]);
            l++;
            r--;
        }
    }
   cout<<total_score<<"\n";
  }
return 0;
}