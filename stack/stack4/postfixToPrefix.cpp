// postfix to prefix
#include<iostream>
#include<stack>
using namespace std;
string solve(string val1, string val2, int ch){
    string s ="";
    s.push_back(ch);  
    s += val1;
    
    s += val2;
    return s;
}
int main(){
    string s = "(79+4*8/3-" ; // postfix expression
    //we need only one stack -> values 
    stack<string> val;
    for(int i=0; i<s.length();i++){
        //check if s[i] is a digit (0-9)
        if(s[i] >= 48 && s[i] <= 58) //digit   only for c++ not for c
        val.push(to_string(s[i] -48));  // ascii vaue
    
    else{  //s[i] it is -> *, /, + , -  , 

        // kaam
        string val2 = val.top();
        val.pop(); 
        string val1 = val.top();
        val.pop(); 
        string ans = solve(val1,val2,s[i]);
        val.push(ans);
        }
    }

    cout<<val.top()<<endl;
    
}
