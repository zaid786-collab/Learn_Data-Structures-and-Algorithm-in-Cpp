#include<bits/stdc++.h>
using namespace std;

int main () {
    // Min Heap : 
    priority_queue<int, vector<int> , greater<int>> pq;

    pq.push(5);  // O(logn)
    pq.push(10);
    pq.push(99);
    pq.push(3);

    cout << pq.top() << endl;

    while(!pq.empty()) {
        cout << "top : " << pq.top() << endl;
        pq.pop();
    }

    return 0;

}