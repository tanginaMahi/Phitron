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
    string s;
    cin>>s;
    bool has_one=false;
    bool is_sorted=true;

    for(int i=0;i<n;i++)
    {
        if(s[i]=='1')
        {
            has_one=true;
        }
        if(s[i]=='0' && has_one)
        {
            is_sorted=false;
        }
     }
     if(is_sorted)
     {
      cout<< 0 <<endl;
     }
     else
     {
        cout<< 1 <<endl;
     }
     
  }
return 0;
}