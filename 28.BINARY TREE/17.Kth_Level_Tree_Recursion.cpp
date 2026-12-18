#include<bits/stdc++.h>
using namespace std;

class Node {
public:
    Node* left;
    Node* right;
    int data;

    Node(int value) {
        data = value;
        left = right = NULL;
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

void Kthlevel(Node* root,int k,int currlevel) { // O(n)
    if(root ==  NULL) {
        return;
    }

    if(currlevel == k) {
        cout << root->data << " ";
        return;
    }

    Kthlevel(root->left,k,currlevel+1);
    Kthlevel(root->right,k,currlevel+1);
}

int main () {
    vector<int> nodes = {1,2,7,-1,-1,5,-1,-1,3,9,-1,-1,6,-1,-1};
    Node* root = buildtree(nodes);
    Kthlevel(root,3,1);

    return 0;
}