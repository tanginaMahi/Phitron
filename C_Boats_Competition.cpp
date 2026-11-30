#include<bits/stdc++.h>
using namespace std;
int main()
{
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin>>t;
  while(t--)
  {
    int n;
    cin>>n;
    vector<int>a(n);
    for(int  i=0;i<n;i++)
    {
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    int max_boat=0;
    for(int s=2;s<=2*n;s++)
    {
        int current_boat=0,l=0,r=n-1;
        while(l<r)
        {
            if(a[l]+a[r]==s)
            {
                current_boat++;
                l++;
                r--;
            }
            else if(a[l]+a[r]<s)
            {
                l++;
            }
            else{
             r--;
            }
        }
        max_boat=max(max_boat,current_boat);
    }
    cout<<max_boat<<"\n";
  }
return 0;
}