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
    vector<long long>b(n);
    for(int i=0;i<n;i++)
    {
        cin>>b[i];
    }
    bool possible=true;
    for(int i=1;i<n;i++)
    {
        if(b[i-1]%b[i]!=0)
        {
            possible = false;
            break;
        }
    }
    if(!possible)
    {
        cout<<-1 <<endl;
    }
    else{
        for(int i=0;i<n;i++)
        {
            if(i>0)
            {
                cout<<" ";
            }
            cout<<b[i];
        }
        cout<<"\n";
    }
  }
return 0;
}