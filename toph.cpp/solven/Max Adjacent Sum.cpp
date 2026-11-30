#include<bits/stdc++.h>
using namespace std;
int main()
{
  int n;
  cin>>n;
  long long maxodd=0;
  long long maxeven=0;
  for(int i=1;i<=n;i++)
  {
    long long x;
    cin>>x;
    if(i%2==1)
    {
        maxodd=max(maxodd,x);
    }
    else{
        maxeven=max(maxeven,x);
    }
  }
  cout<<maxodd+maxeven <<endl;
return 0;
}