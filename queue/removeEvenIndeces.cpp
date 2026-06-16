// remove all the even indeces of the queue

#include<iostream>
#include<queue>
using namespace std;
void display(queue<int>& q){
    int n = q.size();
    for(int i = 1 ;i<=n ; i++){
    int x = q.front();
    cout<<x<<" ";
    q.pop();
    q.push(x);
    }
    cout<<endl;
}
void removeAtEven(queue<int>& q){
    int n = q.size();  //vvimp initialise first
    for(int i =0;i<n;i++){
        if(i%2 != 0){
            int x = q.front();
            q.push(x);
        }
        q.pop(); //pop krna hi h hrr case m
    
    }
}
int main(){
    queue<int> q;   
    q.push(10);   //0 indices
    q.push(20);   //1
    q.push(30);   //2
    q.push(40);   //3
    q.push(50);   //4
    q.push(60);   //5
    display(q);   //6
    removeAtEven(q);
    display(q);
}