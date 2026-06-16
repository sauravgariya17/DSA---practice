#include<iostream>
#include<queue>
using namespace std;
void display(queue<int>& q){
    int n = q.size();
    for(int i=1;i<=n;i++){
        int x = q.front();   //store queue first element in x 
        cout<<x<<" ";
        q.pop();  // delete that element
        q.push(x);   //push again to that queue from behind
    }
    cout<<endl;
}
int main(){
    queue<int> q;
    //function
    // push , pop , front, back , size/empty
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    // cout<<q.size()<<endl;
    // cout<<q.back()<<endl;
    // q.pop();
    // cout<<q.size()<<endl;
    // cout<<q.front();

    //now display 
    display(q);
    q.pop();
    display(q);
}