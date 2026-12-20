#include<bits/stdc++.h>
using namespace std;

class Node {
public:
    Node* left;
    Node* right;
    int data;

    Node(int value) {
        data = value;
        left = right =  NULL;
    }
};

static int index = -1;
Node* buildtree(vector<int> nodes) {
    index++;

    if(nodes[index] == -1) {
        return NULL;
    }

    Node* currnode = new Node(nodes[index]);

    currnode->left = buildtree(nodes);
    currnode->right = buildtree(nodes);

    return currnode;
}

Node* LCA(Node* root, int n1,int n2) { // O(n)
    if(root == NULL) {
        return NULL;
    }

    if(root->data == n1 || root->data == n2) {
        return root;
    }

    Node* leftLCA = LCA(root->left,n1,n2);
    Node* rightLCA = LCA(root->right,n1,n2);

    if(leftLCA != NULL && rightLCA != NULL) {
        return root;
    }

    return leftLCA == NULL ? rightLCA : leftLCA;
}

int main () {
    vector<int> nodes = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root = buildtree(nodes);

    int n1 = 4,n2 = 5;
    cout << "lca = " << LCA(root,n1,n2)->data << endl;
    return 0;
}