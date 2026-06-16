#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> st;
    // cout<<st.size()<<endl;  //0 size
    st.push(10);    //1
    st.push(20);    //2
    st.push(30);    //3
    st.push(40);    //4
    st.push(50);    //5
    //  cout<<st.size()<<endl;
    //  st.pop();
    //  cout<<st.size()<<endl;
    //  cout<<st.top();


    //print in reverse order -> empty stack

//      while(st.size()>0){
//         cout<<st.top()<<" ";
//         st.pop();
//      }

//we will use extra stack
    stack<int> temp;
      while(st.size()>0){
        
        temp.push(st.top());
        st.pop();
        

     }  
     //putting back to stack
     while(temp.size()>0){
      cout<<st.top()<<" ";
        st.push(temp.top());
        temp.pop();
     } 
}