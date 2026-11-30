#include <bits/stdc++.h>
using namespace std;
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node(int val) {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
Node* input_tree() {
    int val;
    cin >> val;
    if (val == -1) return NULL;

    Node* root = new Node(val);
    queue<Node*> q;
    q.push(root);

    while (!q.empty())
     {
        Node* p = q.front();
        q.pop();

        int l, r;
        cin >> l >> r;
        Node* myleft, *myright;

        if (l == -1) myleft = NULL;
        else myleft = new Node(l);

        if (r == -1) myright = NULL;
        else myright = new Node(r);

        p->left = myleft;
        p->right = myright;

        if (p->left)
         q.push(p->left);
        if (p->right) 
        q.push(p->right);
    }
    return root;
}
void print_level_nodes(Node* root, int target_level) {
    if (root == NULL) {
        if (target_level == 0) 
        return; 
        else {
            cout << "Invalid" << endl;
            return;
        }
    }

    queue<Node*> q;
    q.push(root);
    int current_level = 0;
    bool level_found = false;

    while (!q.empty()) {
        int size = q.size();
        if (current_level == target_level) {
            level_found = true;
            for (int i = 0; i < size; i++) {
                Node* curr = q.front();
                q.pop();
                cout << curr->val << " ";
            }
            cout << endl;
            break; 
        }
        for (int i = 0; i < size; i++) {
            Node* curr = q.front();
            q.pop();

            if (curr->left) q.push(curr->left);
            if (curr->right) q.push(curr->right);
        }

        current_level++;
    }
    if (!level_found) {
        cout << "Invalid" << endl;
    }
}

int main() {
    Node* root = input_tree();
    int target_level;
    cin >> target_level;
    print_level_nodes(root, target_level);

    return 0;
}
