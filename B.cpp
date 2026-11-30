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
  int chef_mark=a[0];
  int pass=0;
  for(int i=0;i<n;i++)
  {
    if(a[i]>=chef_mark)
    {
        pass++;
    }
  }
  cout<<pass<<endl;
    }
return 0;
}