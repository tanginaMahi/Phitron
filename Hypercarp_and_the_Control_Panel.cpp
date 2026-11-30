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
    vector<int>a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int m=0;
   for(int i=0;i<n;i++)
   {
    if(i==0 || a[i]!=a[i-1])
    m++;
   }
   int ans=m;
   bool found=false;

   for(int i=0;i<n-3;i++)
   {
    if(a[i]==a[i+1] && a[i+2]==a[i=3] && a[i+1]!=a[i+2])
    {
        ans=m+2;
       found = true;
       break;
    }
   }
   if(!found)
   {
   for(int i=0;i<n-1;i++)
   {
    if(a[i]==a[i+1])
    {
        if(i+2<n && a[i+2]!=a[i] && (i+3>=n || a[i+3]!=a[i]))
        {
            cout<<m+1<<endl;
            return;
        }
        if(i-1>=0 && a[i-1]!=a[i]&& (i-2<0 || a[i-2]!=a[i]))
        {
            cout<<m+1<<endl;
            return;
        }
    }
   }
}
   cout<<m<<endl;
  }
return 0;
}