// reverse a stack
#include<iostream>
#include<stack>
using namespace std;
void print(stack<int> st){   //for display
    stack<int> temp;
    while(st.size()>0){
        temp.push(st.top());
        st.pop();
    }
    while(temp.size()>0){
        cout<<temp.top()<<" ";
        st.push(temp.top());
        temp.pop();
    }
}
int main(){
    stack<int> st;
    cout<<st.size()<<endl;  //0 size
    st.push(10);    //1
    st.push(20);    //2
    st.push(30);    //3
    st.push(40);    //4
    st.push(50); 
    print(st);   //5
    stack<int> gt;
    stack<int> rt;
    //empty st into gt
    while(st.size()>0){
        gt.push(st.top());
        st.pop();
    }
        // empty gt into rt
        while(gt.size()>0){
        rt.push(gt.top());
        gt.pop();
        }
        // empty rt into st
        while(rt.size()>0){
        st.push(rt.top());
        rt.pop();
        
    }
    cout<<endl;
    print(st);
    
}