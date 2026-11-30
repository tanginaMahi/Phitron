#include<bits/stdc++.h>
using namespace std;

struct Node
{
    char ch;
    int freq;
    Node *left, *right;

    Node(char c, int f)
    {
        ch = c;
        freq = f;
        left = NULL;
        right = NULL;
    }
};

struct cmp
{
    bool operator()(Node *a, Node *b)
    {
        return a->freq > b->freq;
    }
};

void print(Node *root, string s)
{
    if(root == NULL)
        return;

    if(root->left == NULL && root->right == NULL)
    {
        cout << root->ch << " : " << s << endl;
    }

    print(root->left, s + "0");
    print(root->right, s + "1");
}

int main()
{
    priority_queue<Node*, vector<Node*>, cmp> pq;

    pq.push(new Node('A',5));
    pq.push(new Node('B',9));
    pq.push(new Node('C',12));
    pq.push(new Node('D',13));
    pq.push(new Node('E',16));
    pq.push(new Node('F',45));

    while(pq.size() > 1)
    {
        Node *left = pq.top();
        pq.pop();

        Node *right = pq.top();
        pq.pop();

        Node *parent = new Node('$', left->freq + right->freq);

        parent->left = left;
        parent->right = right;

        pq.push(parent);
    }

    Node *root = pq.top();

    cout << "Root Character : " << root->ch << endl;
    cout << "Root Frequency : " << root->freq << endl;

    cout << "\nHuffman Codes:\n";
    print(root, "");

    return 0;
}