#include<bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node * next;
    Node * prev;
    Node(int val)
    {
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};

Node * head=NULL;
Node * tail=NULL;
int current_size=0;
void insert_at_head(int val)
{
    Node * newnode=new Node(val);
    if(head==NULL)
    {
        head=newnode;
        tail=newnode;
    }
    else{
newnode->next=head;
    head->prev=newnode;
   head=newnode;
    }
     current_size++;
}
void insert_at_tail(int val)
{
    Node * newnode=new Node(val);
    if(tail==NULL)
    {
        head=newnode;
        tail=newnode;
       
    }
    else{
tail->next=newnode;
    newnode->prev=tail;
   tail=newnode;
    }
     current_size++;
}
void insert_at_position(int pos,int val)
{
    Node * newnode=new Node(val);
    Node* temp=head;
    for(int i=1;i<=pos-1;i++)
    {
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->prev=newnode;
    if(temp->next!=NULL)
    {
 tail->next->prev=newnode;
    }
   temp->next=newnode;
   current_size++;
}
void left_to_right()
{
    cout << "L -> ";
    Node*temp=head;
    while(temp!=NULL)
    {
        cout << temp->val<<" ";
        temp=temp->next;
    }
 cout<<endl;
}
void right_to_left()
{
    cout << "R -> ";
    Node*temp=tail;
    while(temp!=NULL)
    {
        cout << temp->val<<" ";
        temp=temp->prev;
    }
 cout<<endl;
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int x,v;
        cin>>x>>v;
        
        if(x<0 || x > current_size)
        {
            cout << "Invalid"<<endl;
        }
        else {
            if(x==0)
            {
             insert_at_head (v);
            }
            else if(x==current_size)
            {
                insert_at_tail (v);
            }
            else{
               insert_at_position(x,v);
            }
            left_to_right();
            right_to_left();

        }

    }     
    return 0;
}
