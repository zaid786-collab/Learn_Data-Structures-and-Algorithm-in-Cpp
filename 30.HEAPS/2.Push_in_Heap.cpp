#include<bits/stdc++.h>
using namespace std;

class Heap {
    vector<int> vec; // CBT
public:
    void push(int value) {
        vec.push_back(value);

        int childIndex = vec.size() - 1;
        int parentIndex = (childIndex-1)/2;

        // For Max Heap : parent > child
        while(parentIndex >= 0 && vec[childIndex] > vec[parentIndex]){
            swap(vec[parentIndex],vec[childIndex]);
            childIndex = parentIndex;
            parentIndex = (childIndex-1)/2;
        }
    }

    void pop() {

    }

    int top() {
        return vec[0];
    }

    bool empty() {
        if(vec.size() == 0) {
            return true;
        } else {
            return false;
        }
    }
};

int main () {
    Heap heap;
    heap.push(9);
    heap.push(3);
    heap.push(11);

    cout << heap.top() << " ";

    return 0;
}