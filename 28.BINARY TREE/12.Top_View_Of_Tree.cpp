#include<bits/stdc++.h>
using namespace std;

class Node {
public:
    Node* left;
    Node* right;
    int data;

    Node(int value) {
        this->data = value;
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

void topView(Node* root) {
    queue<pair<Node*,int>> q; // Node,HD
    map<int,int> mp;  // HD, Node->data

    q.push(make_pair(root,0));

    while(!q.empty()) {
        pair<Node*,int> curr = q.front();
        q.pop();

        Node* currNode = curr.first;
        int HD = curr.second;

        if(mp.count(HD) == 0) {
            mp[HD] = currNode->data;
        }

        if(currNode->left != NULL) {
            pair<Node*,int> left = make_pair(currNode->left,HD-1);
            q.push(left);
        }

        if(currNode->right != NULL) {
            pair<Node*,int> right = make_pair(currNode->right,HD+1);
            q.push(right);
        }
    }

    for(auto it : mp) {
        cout << it.second << " ";
    }
}


int main () {
    vector<int> nodes = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root = buildtree(nodes);

    topView(root);
}