// basic of heap or priority queue
#include<iostream>
#include<queue>
using namespace std;
int main(){
    //maaxHeap
    priority_queue<int> pq; // maxHeap
    pq.push(10);
    pq.push(2);
    pq.push(-40);
    pq.push(80);
    pq.push(15);
    cout<<pq.top()<<endl; //in priority queue top most element access and that is max automatically
    pq.pop(); //81 remove max one
    cout<<pq.top()<<endl; // after pop next max access
    
    // minHeap
    priority_queue<int, vector<int> , greater<int> > pq1; // maxHeap
    pq1.push(10);
    pq1.push(2);
    pq1.push(-40);
    pq1.push(80);
    pq1.push(15);
    cout<<pq1.top()<<endl; //in priority queue top most element access and that is min automatically
    pq1.pop(); //-40 remove max one
    cout<<pq1.top()<<endl; // after pop next min access
}