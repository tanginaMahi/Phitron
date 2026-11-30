#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int val;
    Node * left;
    Node * right;
    Node(int val)
    {
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }
};
Node * input_tree()
{
    int val;
    cin>>val;
    Node*root=new Node(val);
    queue <Node*>q;
    q.push(root);
    while(!q.empty())
    {
        Node * p=q.front();
        q.pop();
        int l,r;
        cin>>l>>r;
        Node*myleft,*myright;
        if(l==-1)
        myleft=NULL;
        else
        myleft=new Node(l);
        
        if(r==-1)
        myright=NULL;
        else
        myright=new Node(r);
        
        p->left=myleft;
        p->right=myright;

        if(p->left)
        q.push(p->left);
        if(p->right)
        q.push(p->right);
    }
    return root;
}
int total_nodes(Node* root)
{
    if(root==NULL)
    return 0;
    int l=total_nodes(root->left);
    int r=total_nodes(root->right);
    return l+r+1;
}
int maxDepth(Node* root) {
    if (root == NULL) {
        return 0;
    }
    int leftDepth = maxDepth(root->left);
    int rightDepth = maxDepth(root->right);
    return max(leftDepth, rightDepth) + 1;
}
int main()
{
    Node*root=input_tree();
   int depth = maxDepth(root);
   int result = pow(2, depth) - 1;
    if(total_nodes(root)!=result)
    {
        cout<<"NO"<<endl;
    }
    else
    {
       cout<<"YES"<<endl; 
    }
    
return 0;
}