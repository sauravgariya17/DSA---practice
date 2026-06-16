// infix to postfix
#include<iostream>
#include<stack>
using namespace std;
int prio(char ch){  //for operator
    if(ch == '+' || ch == '-') return 1;
else return 2; // for * and /
}
string solve(string val1, string val2, char ch){
    //we have to store postfix in the ans
    //postfix is -> v1 v2 op
    string s = "";
    
    s += val1;
    s +=val2;
    s.push_back(ch);    // this only change
    return s;
}
int main(){
    string s = "(7+9)*4/8-3" ; // infix expression
    //we need two stacks , 1 for vals , 1 for ops (operator)
    stack<string> val;
    stack<int> op;
    for(int i=0; i<s.length();i++){
        //check if s[i] is a digit (0-9)
        if(s[i] >= 48 && s[i] <= 58) //digit   only for c++ not for c
        val.push(to_string(s[i] - 48));  // ascii vaue
    
    else{  //s[i] it is -> *, /, + , -  

        if(op.size() == 0 ) op.push(s[i]);
        else if (s[i] == '(') op.push(s[i]);
        else if(op.top() == '(') op.push(s[i]);
       else if(s[i] == ')'){
          while(op.top() != '('){
            //work
            char ch = op.top();
            op.pop();
            string val2 = val.top();
            val.pop();
            string val1 = val.top();
            val.pop();
            string ans = solve(val1,val2, ch);
            val.push(ans);
          }
          op
          .pop();   // remove opening bracket
       }
       else if (prio(s[i]) > prio(op.top())) op.push(s[i]);
        else{ // priority (s[i] <= priority(op.top()))
        while(op.size()>0 && prio(s[i]) <= prio(op.top())){
            //i have to do val1 op val2
            char ch = op.top();
            op.pop();
            string val2 = val.top();
            val.pop();
            string val1 = val.top();
            val.pop();
            string ans = solve(val1,val2, ch);
            val.push(ans);
        }    
        op.push(s[i]);   // answer 
        }
    }
}
    //the operator staack can have values
    //so make it empty
    while(op.size()>0){
        //work
        char ch = op.top();
            op.pop();
            string val2 = val.top();
            val.pop();
            string val1 = val.top();
            val.pop();
            string ans = solve(val1,val2, ch);
            val.push(ans);
    }
    cout<<val.top()<<endl;
    
}