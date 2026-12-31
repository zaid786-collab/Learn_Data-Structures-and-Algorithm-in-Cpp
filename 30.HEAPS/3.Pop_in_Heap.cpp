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

    // For Max-Heap : 
    void heapify(int parentIndex) {
        int n = vec.size();
        if(parentIndex >= n) {
            return;
        }

        int leftchild = 2*parentIndex + 1;
        int rightchild = 2*parentIndex + 2;

        int maxindex = parentIndex;

        if(leftchild < n && vec[leftchild] > vec[maxindex]) {
            maxindex = leftchild;
        }

        if(rightchild < n && vec[rightchild] > vec[maxindex]) {
            maxindex = rightchild;
        }

        swap(vec[parentIndex],vec[maxindex]);

        if(maxindex != parentIndex) { // when swapping with child node occurs
            heapify(maxindex);
        }
    }

    void pop() {
        swap(vec[0],vec[vec.size() - 1]);
        vec.pop_back();

        // After poping heap get disturbed so to rearrange it do heapify : 
        heapify(0);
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
    heap.push(19);
    heap.push(37);
    heap.push(112);

    cout <<"Heap Top : " << heap.top() << endl;
    heap.pop();
    cout <<"Heap Top : " << heap.top() << endl;

    return 0;
}