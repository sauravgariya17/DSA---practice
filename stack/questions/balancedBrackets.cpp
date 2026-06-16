// here we find is balanace bracket or not
#include<iostream>
#include<stack>
using namespace std;
bool isBalanced(string s){
    if(s.length()%2 != 0) return false;    //chheck even or odd bracket
    stack<char> st;      //make stack
    for(int i=0;i<s.length();i++){
        if(s[i] == '(') st.push(s[i]);    
        else{  // s[i] = ')'
        if(st.size() == 0) return false;
        else st.pop();    
        }

    }
    if(st.size()== 0 ) return true;  //at last check if any bracket left or not
    else return false;
}
int main(){
    string s = "()()()";   // ")()("  -> false , "((())" - > false , (((())) ->true
    cout<<isBalanced(s);
}