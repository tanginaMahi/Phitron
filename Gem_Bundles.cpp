#include<bits/stdc++.h>
using namespace std;
int main()
{
  int t;
  cin>>t;
  while(t--)
  {
    int R,B,G;
    cin>>R>>B>>G;
    int total_gemas=R+B+G;
    int income=total_gemas*3;
    int boundle=min(R,B,G);
    int max_no_coins= income+boundle;
    cout<< max_no_coins <<endl;
  }
return 0;
}