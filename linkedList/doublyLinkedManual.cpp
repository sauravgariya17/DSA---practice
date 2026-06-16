// manual representation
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
//iteration
void display(Node* head){    //space = o(1)
    while(head!=NULL){
        cout<<head->val<<" ";
        head = head->next;
    }
    cout<<endl;
}
//iteration reverse
void displayRev(Node* tail){    //space = o(1)
    while(tail!=NULL){
        cout<<tail->val<<" ";
        tail = tail->prev;
    }
    cout<<endl;
}
// by  recursion
void displayRec(Node* head){    //space = o(n)
        if(head == NULL) return ;
        cout<<head->val<<" ";
        displayRec(head->next);
}
// by  recursion reverse print
void displayRecRev(Node* head){    //space = o(n)
        if(head == NULL) return ;
        displayRecRev(head->next);
        cout<<head->val<<" ";
}
int main(){
    // 10,20,30,40,50
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    Node* e = new Node(50);
    // forward chaining
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;
    //backward chaining
    e->prev=d;
    d->prev = c;
    c->prev = b;
    b->prev = a;
    display(a);
    displayRev(e);
    displayRec(a);
    cout<<endl;
    displayRecRev(a);
}