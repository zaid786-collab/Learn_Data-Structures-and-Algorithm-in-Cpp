#include<bits/stdc++.h>
using namespace std;

// Custome operator to implement max/min on the basis of second or other property of a pairs.
struct Comparepair {
    bool operator () (pair<string,int> &p1, pair<string,int> &p2) {
        return p1.second < p2.second;
    }
};

// By Default the max-heap is implemented in priority queue in cpp, but in priority queue of pairs it is done on the basis of first property by-default.
int main () {
    priority_queue<pair<string,int>, vector<pair<string,int>> , Comparepair> pq;  // Priority Queue of Pairs.

    pq.push(make_pair("Zaid", 1));
    pq.push(make_pair("Ali",98));
    pq.push(make_pair("Arish",11));

    while(!pq.empty()) {
        cout << "top = " << pq.top().first << " , " << pq.top().second << endl;
        pq.pop();
    }

    return 0;
}