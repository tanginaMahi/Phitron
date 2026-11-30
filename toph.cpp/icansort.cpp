
#include <bits/stdc++.h>
using namespace std;

int main()
{
   int t;
   cin>>t;
   while(t--)
   {
       int n,m;
       cin>>n>>m;
       int total_toys=n+m;
       int toys[total_toys];
       for(int i=0;i<total_toys;i++)
       {
           cin>>toys[i];
       }
       sort(toys,toys+ total_toys,greater<int>());
       for(int i=0;i<total_toys;i++)
       {
           cout<<toys[i]<<" ";
       }
       cout <<endl;
   }

    return 0;
}