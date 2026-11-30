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
void collect_leaves(Node* root, int leaf_arr[], int &count)
{
    if(root == NULL) 
        return;
    if(root->left == NULL && root->right == NULL) {
        leaf_arr[count] = root->val;
        count++;
        return;
    }

    collect_leaves(root->left, leaf_arr, count);
    collect_leaves(root->right, leaf_arr, count);
}

int main()
{

    Node * root = input_tree();
    int leaf_arr[100005]; 
    int total_leaves = 0; 
    collect_leaves(root, leaf_arr, total_leaves);
    sort(leaf_arr, leaf_arr + total_leaves, greater<int>());
    for(int i = 0; i < total_leaves; i++) {
        cout << leaf_arr[i] << " ";
    }
    cout << endl;
    
    return 0;
}
