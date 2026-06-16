#include<iostream>
using namespace std;
    class Node{
        public:
        int val;
        Node* next;
        Node(int v){
            val=v;
            next=NULL;
        }
    };
    int main(){
        //10 20 30 40
        Node a(10);
        Node b(20);
        Node c(30);
        Node d(40);
        //forming ll
        a.next= &b;
        b.next=&c;
        c.next=&d;
        // cout<<a.val;
        // cout<<b.val;
        // by loop
        Node temp = a;
        while(1){
            cout<<temp.val<<" ";
            if(temp.next==NULL) break;
            temp= *(temp.next);
        }
    }


