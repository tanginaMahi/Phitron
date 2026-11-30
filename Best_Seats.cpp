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
    int min_cost=a[0]+a[1];
    for(int i=1;i<n-1;i++)
    {
        int current_p_cost=a[i]+a[i+1];
        if(current_p_cost<min_cost)
        {
            min_cost=current_p_cost;
        }
    }
    cout << min_cost<<endl;
  }
return 0;
}