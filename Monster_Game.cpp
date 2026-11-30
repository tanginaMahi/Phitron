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
    vector<long long>a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
      vector<long long>b(n);
    for(int i=0;i<n;i++)
    {
        cin>>b[i];
    }
      vector<long long>c(n+1,0);
    for(int i=0;i<n;i++)
    {
        c[i+1]=c[i]+b[i];
    }
    sort(a.begin(),a.end());
    long long max_score=0;
    for(int i=0;i<n;i++)
    {
       long long x=a[i];
       long long available_sword=n-i;
       auto it = upper_bound(c.begin(), c.end(),available_sword);
       long long level_com=distance(c.begin(),it)-1;
       long long current_score=x*level_com;
       if(current_score>max_score)
       {
        max_score=current_score;
       }
    }
    cout<<max_score<<endl;
  }
return 0;
}