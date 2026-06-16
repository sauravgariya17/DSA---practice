// insert at head,tail,index & get element, deletion
#include<iostream>
using namespace std;

class Node{   // user defined data type
public:
    int val;
    Node* next;
    Node(int val){
        this-> val =val;
        this -> next = NULL;
    }
};
class LinkedList{   // user defineed data structure
    public:
    Node* head;
    Node* tail;
    int size;
    LinkedList(){
        head=tail=NULL;
        size=0;
    }
    void insertAtTail(int val){
        Node* temp =new Node(val);
        if(size==0) head=tail=temp;
        else{
            tail->next=temp;
            tail=temp;
        }
        size++;
    }
    void insertAtHead(int val){
        Node* temp =new Node(val);
        if(size==0) head=tail=temp;
        else{
            temp->next=head;
            head=temp;
        }
        size++;
    }
    void insertAtIdx(int idx, int val){
        if(idx<0 || idx>size) return;
        else if(idx==0) insertAtHead(val);
        else if(idx==size) insertAtTail(val);
        else{
            Node* t= new Node(val);
            Node* temp = head;
            for(int i=1;i<=idx-1;i++){
                temp = temp->next;
            }
            t->next = temp->next;
            temp->next=t;
            size++;
        }
    }
    int getAtIdx(int idx){
        if(idx<0||idx>=size){
            cout<<"Invalid index";
            return -1;
        }
        else if (idx==0) return head->val;
        else if(idx==size-1) return tail->val;
        else{
            Node* temp = head;
            for(int i=0;i<=idx;i++){
                temp=temp->next;
            }
            return temp->val;
        }
    }
    void deleteAtHead(){
        if(size==0){
            cout<<"list is empty";
            return;
        }
        head = head->next;
        size--;
    }
    void deleteAtTail(){
        if(size==0){
            cout<<"list is empty";
            return;
        }
        Node* temp =head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        temp->next=NULL;
        tail=temp;
        size--;
    }
    void deleteAtIdx(int idx){
        if(size==0){
            cout<<"list is empty";
            return;
        }
        else if(idx<0||idx>=size){
            cout<<"Invalid index";
            return;
        }
        else if(idx==0) return deleteAtHead();
        else if(idx==size-1) return deleteAtTail();
        else{
            Node* temp=head;
            for(int i=0;i<=idx-1;i++){
                temp= temp->next;
            }
            temp->next=temp->next->next;
            size--;
        }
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
    LinkedList ll ; //{  }
    ll.insertAtTail(10);  // {10->NULL}
    ll.display();
    ll.insertAtTail(20); // {10->20->NULL}
    ll.display();
    ll.insertAtTail(30); // {10->20->30->NULL}
    ll.display();
     ll.insertAtTail(70); 
    ll.display();
     ll.insertAtTail(80); 
    ll.display();
    ll.insertAtHead(50); // {50->10->20->30->NULL} insert at head
    ll.display();
    ll.insertAtIdx(2,80);   //{50->10->80->20->30->NULL}
    ll.display();
    cout<<ll.getAtIdx(2)<<endl; // for get particular element
    ll.deleteAtHead();   // delete at head
    ll.display();
    ll.deleteAtTail();   // delete at tail
    ll.display();
    ll.deleteAtIdx(2);    // delete at index
    ll.display();
    cout<<ll.size;
}