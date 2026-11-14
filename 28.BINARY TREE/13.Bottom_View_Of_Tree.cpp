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

static int inx = -1;
Node* buildtree(const vector<int> &nodes) {
    inx++;

    if(nodes[inx] == -1) {
        return NULL;
    }

    Node* currnode = new Node(nodes[inx]);
    currnode->left = buildtree(nodes);
    currnode->right = buildtree(nodes);

    return currnode;
}

void bottomview(Node* root) {
    if(root == NULL) {
        return;
    }
    
    queue<pair<Node*,int>> Q;
    map<int,int> m;

    Q.push(make_pair(root,0));

    while(!Q.empty()) {
        pair<Node*,int> curr = Q.front();
        Q.pop();

        Node* currnode = curr.first;
        int currHD = curr.second;

        m[currHD] = currnode->data;

        if(currnode->left != NULL) {
            pair<Node*,int> left = make_pair(currnode->left, currHD-1);
            Q.push(left);
        }

        if(currnode->right != NULL) {
            pair<Node*,int> right = make_pair(currnode->right, currHD+1);
            Q.push(right);
        }
    }

    for(auto i : m) {
        cout << i.second << " ";
    }
    
}

int main () {
    vector<int> nodes = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root = buildtree(nodes);

    bottomview(root);
    return 0;
}
