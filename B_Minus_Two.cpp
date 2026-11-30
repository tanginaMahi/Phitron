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
    int cnt_one=0;
    int cnt_zero_a=0;
    int cnt_zero_b=0;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        if(x%2!=0)
        {
            cnt_one++;
        }
        else{
            int step=x/2;
            if(step%2==0)
            {
                cnt_zero_a++;
            }
            else
            {
                cnt_zero_b++;
            }
        }
    }
        int result=max({cnt_one,cnt_zero_a,cnt_zero_b});
        cout<<result<<endl;
  }
return 0;
}