#include<bits/stdc++.h>
using namespace std;
int main()
{
    int q;
    cin>>q;
    queue<int>orderq;
    for(int i=0;i<q;i++)
    {
        int t;
        cin>>t;
        if(t==1)
        {
            int x;
            cin>>x;
            orderq.push(x);
        }
        else if(t==2)
        {
            if(!orderq.empty())
            {
                cout<<orderq.front()<<"\n";
                orderq.pop();
            }
        else
        {
            cout<<"-1\n";
        }
       }
    }
    return 0;
}