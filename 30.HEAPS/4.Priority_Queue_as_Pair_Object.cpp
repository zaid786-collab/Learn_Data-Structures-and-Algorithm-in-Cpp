#include<bits/stdc++.h>
using namespace std;

class Student {
public:
    string name;
    int rank;

    Student(string name, int rank) {
        this->name = name;
        this->rank = rank;
    }

    // opeartor overloding to build default min-heap on the basis on rank in priority queue :
    bool operator > (const Student &obj) const {
        return this->rank > obj.rank;
    }
};

int main () {
    priority_queue<Student, vector<Student>, greater<Student>> pq;  // Priority Queue of Objects.

    pq.push(Student("Zaid", 1));
    pq.push(Student("Ali",98));
    pq.push(Student("Arish",11));

    while(!pq.empty()) {
        cout << "top = " << pq.top().name << " , " << pq.top().rank << endl;
        pq.pop();
    }

    return 0;
}