// display normal and reverse by recrusion
#include<iostream>
#include<stack>
using namespace std;
//reverse
void displayRev(stack<int>& st){   // point by refernce
    if(st.size()==0) return;    //base case
    int x = st.top();       // remove top element
    cout<<x<<" ";      //print
    st.pop();         //delete top element
    displayRev(st);    //recursion
    st.push(x);     // agaiin push element
}

//normal
void display(stack<int>& st){   // point by refernce
    if(st.size()==0) return;    //base case
    int x = st.top();       // remove top element
    st.pop();         //delete top element
    display(st);    //recursion
    cout<<x<<" ";      //print
    st.push(x);     // agaiin push element
}

//push at bottom recursive
void pushAtBottom(stack<int>& st,int val){
    if(st.size()==0){   //base case
        st.push(val);
        return;    
    }
    int x = st.top();       // remove top element
    st.pop();         //delete top element
    pushAtBottom(st,val);    //recursion
    st.push(x);     // agaiin push element
}

//reverse the staack
void reverse(stack<int>& st){
    if(st.size()==1) return;
    int x = st.top();
    st.pop();
    reverse(st);
    pushAtBottom(st,x);
}
int main(){
    stack<int> st;
    cout<<st.size()<<endl;  //0 size
    st.push(10);    //1
    st.push(20);    //2
    st.push(30);    //3
    st.push(40);    //4
    st.push(50); 
    display(st);
    cout<<endl;
    displayRev(st);
    cout<<endl;
    pushAtBottom(st,-10);
    cout<<endl;
    display(st);
    cout<<endl;
    reverse(st);
    display(st);
}