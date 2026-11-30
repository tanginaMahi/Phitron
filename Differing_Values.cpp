#include<bits/stdc++.h>
using namespace std;
int main()
{
  int t;
  cin>>t;
  while(t--)
  {
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    int count_0=0;
    for(char c : s)
    {
        if(c=='0')
        count_0++;
    }
  }
  int min_zero=0;
  int max_zero=0;
  if(count_0 >=min_zero && count_0 <=max_zero)
  {
    cout<<"YES\n";
  }
  else{
    cout<<"NO\n";
  }
return 0;
}