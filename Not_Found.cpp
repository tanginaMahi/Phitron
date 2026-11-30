#include<bits/stdc++.h>
using namespace std;
int main()
{
  string s;
  cin>>s;
  for(char ch='a';ch<='z';ch++)
  {
    bool found=false;
     for(char c:s)
     {
        if(c==ch)
        {
             found=true;
             break;
        }
    }
    if(found==false)
    {
        cout<<ch<<endl;
        return 0;
    }
    }
  cout<<"None"<<endl;
return 0;
}