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
    string s;
    cin>>s;
    int frist_b=s.find('B');
    int last_b=s.rfind('B');
    cout<< (last_b-frist_b+1)<<"\n";
  }
return 0;
}