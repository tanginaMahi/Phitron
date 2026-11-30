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
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

Node *input_tree()
{
    int val;
    cin >> val;
    Node* root;
    if(val == -1)
        root = NULL;
    else
        root = new Node(val); 

    queue<Node*> q;
    if(root != NULL)
        q.push(root);
    while(!q.empty())
    {
        Node * p = q.front();
        q.pop();
        int l, r;
        cin >> l >> r;
        Node* myleft;
        Node* myright;
        if(l == -1)
            myleft = NULL;
        else {
            myleft = new Node(l);
            q.push(myleft);
        }
        if(r == -1)
            myright = NULL;
        else {
            myright = new Node(r);
            q.push(myright);
        }
        p->left = myleft;
        p->right = myright;
    }
    return root;
}
int sum_non_leaf(Node* root)
{ 
    if(root == NULL) 
        return 0;
    if(root->left == NULL && root->right == NULL) 
        return 0;
    return root->val + sum_non_leaf(root->left) + sum_non_leaf(root->right);
}
int main()
{
    Node * root = input_tree();
    int result = sum_non_leaf(root);
    cout << result << endl;
    return 0;
}
