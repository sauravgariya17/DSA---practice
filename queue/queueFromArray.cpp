// Iplementation of queue from array

#include<iostream>
#include<vector>
using namespace std;
class Queue{
public:
    int f;     //front
    int b;     // back
    int s;     // curr size
    vector<int> arr;    // better for size inisilation
    Queue(int val){   //consractor
        f = 0;
        b = 0;
        s = 0;
        vector<int> v(val);
        arr = v;
        }
        void push(int val){
            if(b == arr.size()){
                cout<<"queue is full"<<endl;
                return;
            }
            arr[b] = val;
            b++;
            s++;
        }
        void pop(){
            if(s == 0){   // size = b - f or f -b if f == b 
              cout<<"queue is empty"<<endl;
              return;    
            }
            f++;    // for pop by skip that element
            s--;
        }
        int front(){
            if(s == 0){
                cout<<"queue is empty"<<endl;
                return -1;
            }
            return arr[f];
        }
        int back(){
            if(s == 0){
                cout<<"queue is empty"<<endl;
                return -1;
            }
            return arr[b-1];    // cuz back always one element ahead
        }
        int size(){
            return s;     // size = f -b
        }  
        bool empty(){
            if(s == 0) return true;
            else return false;
        }
        void display(){
            for(int i = f ; i < b ;i++){     // from f to <= b-1 or <b 
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }
};
int main(){
    Queue q(5);   //new way
    q.push(10);   
    q.push(20);   
    q.push(30);   
    q.push(40);   
    q.display();
    q.push(50);   
    q.push(60); 
    q.display();  
    q.pop();
    q.display();  
}