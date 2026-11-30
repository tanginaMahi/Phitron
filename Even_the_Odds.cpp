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
    int a[105];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int max_len=0;
    for(int i=0;i<n;i++)
    {
        int odd_cnt=0;
        for(int j=i;j<n;j++)
        {
            if(a[j]%2!=0)
            {
                odd_cnt++;
            }
            if(odd_cnt%2==0)
            {
                max_len=max(max_len,j-i+1);
            }
        }
    }
    cout<<max_len<<endl;
  }
return 0;
}