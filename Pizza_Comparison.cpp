#include<bits/stdc++.h>
using namespace std;
int main()
{
  int t;
  cin>>t;
  while(t--)
  {
    double a,b;
    cin>>a>>b;
    double small_pizza_value=100/a;
    double big_pizza_value=225/b;
    if(small_pizza_value> big_pizza_value)
    {
        cout<<"Small\n";
    }
    else if(big_pizza_value>small_pizza_value)
    {
        cout<<"Large\n";
    }
    else
    {
        cout<<"Equal\n";
    }
  }
return 0;
}