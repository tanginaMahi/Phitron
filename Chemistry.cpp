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
    int odd_count=0;
    for(char ch='a';ch<='z';ch++)
    {
        int count=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]==ch)
            {
                count++;
            }
        }
        if(count%2!=0)
        {
            odd_count++;
        }
    }
    if(k>=odd_count-1)
    {
        cout<<"YES\n";
    }
    else{
       cout<<"NO\n"; 
    }
  }
return 0;
}