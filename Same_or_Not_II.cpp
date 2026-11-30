#include<bits/stdc++.h>
using namespace std;
class myStack
{
    public:
    vector<int >v;
    void push(int val)
    {
        v.push_back(val);
    }
    void pop()
    {
        v.pop_back();
    }
    int top()
    {
        return v.back();
    }
    int size()
    {
        return v.size();
    }
    bool empty()
   {
     return v.empty();
   }
};
class myQueue
{
    public:
    list<int >l;
    void push(int val)
    {
        l.push_back(val);
    }
    void pop()
    {
        l.pop_front();
    }
    int front()
    {
        return l.front();
    }
    int back()
    {
        return l.back();
    }
    int size()
    {
        return l.size();
    }
    bool empty()
   {
     return l.empty();
   }
};
int main()
{
 int n,m;
 cin>>n>>m;
 myStack st;
 myQueue q;
 for(int i=0;i<n;i++)
 {
    int val;
    cin>>val;
    st.push(val);
 }
 for( int i=0;i<m;i++)
 {
    int val2;
    cin>>val2;
    q.push(val2);
 }
    if(n!=m)
    {
     cout<< "NO"<<endl;
     return 0;
    }
    while(!st.empty())
    {
        if(st.top() != q.front())
        {
            cout<< "NO"<<endl;
            return 0;
        }
        st.pop();
        q.pop();
    }
    cout<< "YES"<<endl;
    return 0;
 }