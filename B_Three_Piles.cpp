#include<bits/stdc++.h>
using namespace std;
int main()
{
  int t;
  cin>>t;
  while(t--)
  {
    long long a,b,c;
    cin>>a>>b>>c;
     long long count =0;
     if(a<b)
     {
        count=b-a;
     }
     else if(a>b+c)
     {
        count = a-b-c;
     }
     else{
        count =0;
     }
     long long all = abs(a+c-b);
     long long ans=max(count , all);
     cout<<ans << "\n";
  }
return 0;
}