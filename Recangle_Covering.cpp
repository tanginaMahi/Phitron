#include<bits/stdc++.h>
using namespace std;
int main()
{
  int t;
  cin>>t;
  while(t--)
  {
    int n,m;
    cin>>n>>m;
    int min_r=n,max_r=-1;
     int min_c=m,max_c=-1;
     for(int i=0;i<n;i++)
     {
        for(int j=0;j<m;j++)
        {
            char ch;
            cin>>ch;
            if(ch=='1')
            {
                min_r=min(min_r,i);
                max_r=max(max_r,i);
                min_c=min(min_c,j);
                max_c=max(max_c,j);

            }
        }
     }
    int height= max_r-min_r+1;
    int width=max_c-min_c+1;
    cout<<height*width<<endl;
  }
return 0;
}