#include<bits/stdc++.h>
using namespace std;
int main()
{
  int t;
  cin >>t;
  while(t--)
  {
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    int total_cost=0;
for(int i=0;i<n;i+=k)
{
    bool free_field=false;
    for(int j=0;j<k;++j)
    {
        if(s[i+j] =='0')
{ 
    free_field=true;
}
    }
    if(!free_field)
    {
        total_cost++;
    }
}
cout<<total_cost<<"\n";
  }
return 0;
}