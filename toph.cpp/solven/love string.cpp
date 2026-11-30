#include<bits/stdc++.h>
using namespace std;
int main()
{
  int n,k;
  cin>>n>>k;
  string s;
  cin>>s;
  string small=s;
for(int i=0;i<=n-k;i++)
{
    string temp=s;
    sort(temp.begin(),temp.end());
    if(temp<small)
    {
        small=temp;
    }
}
cout<<small<<"\n";
return 0;
}