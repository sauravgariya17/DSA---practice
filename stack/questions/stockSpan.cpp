// stock span
#include<iostream>
#include<stack>
using namespace std;

int main(){
    int arr[] = {100,80,60,70,60,75,85};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int pgi[n];  // previous greatest index array

    //using a Stack : pop , ans , push
    stack<int> st;
    pgi[0] = 1;
    st.push(0);    //push index
    for(int i = 1; i <=n-1 ; i++){  
        // pop all the elements smaller than arr[i]
        while(st.size()>0 && arr[st.top()]<=arr[i]){
            st.pop();
        }    

        // mark the ans in ngi array
        if(st.size()==0) pgi[i] = -1;
        else pgi[i] = st.top();
        pgi[i] = i - pgi[i];
        //push the arr[i]
        st.push(i);
  
    }
    for(int i=0;i<n;i++){
        cout<<pgi[i]<<" ";
    }
}