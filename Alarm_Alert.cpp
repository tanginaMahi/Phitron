#include<bits/stdc++.h>
using namespace std;
int main()
{
  int t;
  cin>>t;
  while(t--)
  {
    long long x,y,d;
    cin>>x>>y>>d;
    long long a_x=1,a_y=1;
    while(true)
    {
        long long time_x=a_x * x;
        long long time_y=a_y * y;
        if(time_y<=time_x && (time_x-time_y)<=d)
        {
            cout<<time_x<<endl;
            break;
        }
        if(time_x<=time_y && (time_y-time_x)<=d)
        {
            cout<<time_y<<endl;
            break;
        }
        
       (time_x < time_y) ? a_x++ : a_y++;

    }
  }
return 0;
}