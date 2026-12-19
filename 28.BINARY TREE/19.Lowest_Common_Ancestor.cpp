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

// O(n) : Root to Node Path : 
// Space Complexity  O(n)
bool rootpath(Node* root,int n, vector<int> &path) {
    if(root == NULL) {
        return false;
    }

    // Push the data on that path in vector.
    path.push_back(root->data);

    if(root->data == n) {
        return true;
    }

    
    bool isleft = rootpath(root->left,n,path);
    bool isright = rootpath(root->right,n,path);

    // Check if target is in our path
    if(isleft || isright) {
        return true;
    }

    path.pop_back();
    return false;
} 

int LCA(Node* root, int n1, int n2) {
    vector<int> path1;
    vector<int> path2;

    rootpath(root,n1,path1);
    rootpath(root,n2,path2);

    int lca = -1;
    for(int i=0,j=0;i<path1.size() && j<path2.size(); i++,j++) {
        if(path1[i] != path2[j]) {
            return lca;
        }

        lca = path2[j];
    }

    return lca;
}

int main () {
    vector<int> nodes = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root = buildtree(nodes);

    int n1 = 3;
    int n2 = 6;

    cout << "LCA : " << LCA(root,n1,n2) << endl;

    return 0;
}