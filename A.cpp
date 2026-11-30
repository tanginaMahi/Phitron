#include<bits/stdc++.h>
using namespace std;
int main()
{
  int R,B;
  cin>>R>>B;
  int green_orbs=min(R,B);
  int max= 1*R +(2*B)+(2*green_orbs);//(R-G)+2*(B-G)+5*G
  cout<<max<<endl;
return 0;
}