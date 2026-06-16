// push at index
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
      cout<<endl;
}
void pushAtIdx(stack<int>& st, int idx, int val){   //pass by value h to & lgana pdega wrna new stack bnnta h
        stack<int> temp;
        while(st.size()>idx){
            temp.push(st.top());
            st.pop();
        }
        st.push(val);
        while(temp.size()>0){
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
  
    pushAtIdx(st,2,80); 
    print(st);
    
}