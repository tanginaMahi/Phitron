#include<bits/stdc++.h>
using namespace std;
int main()
{
  int  t;
  cin>>t;
  while(t--)
  {
    int n; 
    int a1,a2,a3;
    cin>>n>>a1>>a2>>a3;
    int max_solver=min({a1,a2,a3});
    int min_solver= n-max_solver;
    cout<< min_solver << "\n";
  }
return 0;
}