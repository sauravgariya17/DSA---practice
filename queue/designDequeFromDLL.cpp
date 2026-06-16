// deque by DLL
#include<iostream>
using namespace std;

class Node{   // user defined data type
public:
    int val;
    Node* next;
    Node* prev;  // extra for DLL
    Node(int val){
        this-> val =val;
        this -> next = NULL;
        this->prev = NULL;       //extra for DLL
    }
};
class Deque{   // user defineed data structure
    public:
    Node* head;
    Node* tail;
    int s;
    Deque(){
        head=tail=NULL;
        s=0;
    }
    void pushBack(int val){
        Node* temp =new Node(val);
        if(s==0) head=tail=temp;
        else{
            tail->next=temp;
            temp->prev=tail;   // extra DLL
            tail=temp;
        }
        s++;
    }
    void pushFront(int val){
        Node* temp =new Node(val);
        if(s==0) head=tail=temp;
        else{
            temp->next=head;
            head->prev = temp; // extra dll
            head=temp;
        }
        s++;
    }
    int front(){
        if(s==0) {
            cout<<"queue is empty";
            return -1;
        }
        return head->val;
    }
    int back (){
        if(s==0) {
            cout<<"queue is empty";
            return -1;
        }
        return tail->val;
    }
    int size(){
        return s;
    }
    bool empty(){
        if(s==0) return true;
        else false;
    }
    
    void display(){
        Node* temp =head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp= temp->next;
        }
        cout<<endl;
    }
};
int main(){
    
    Deque dp;
    dp.pushBack(10);
    dp.pushBack(20);
    dp.pushBack(30);
    dp.pushBack(40);
    dp.display();
    
}