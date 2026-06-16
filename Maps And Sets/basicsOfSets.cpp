#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int> s;    // initialise set
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);
    s.insert(1);  // in set it take only unique not repeat

    for(int ele : s){  // int then elemenet and then from which set
        cout<<ele<<" "; // print in ramdom order
    } // print  5 1 2 3 4
    cout<<endl;

    cout<<s.size()<<endl;  // print size not include repeated one

    s.erase(2) ; // remove 2 from set
    for(int e : s){
        cout<<e<<" ";
    } cout <<endl;

    // for target exist or not
    int target = 4;
    //s.find() -> it searches in the set, and if it is not found then returns the last element
    if(s.find(target) != s.end()){  // means target exist
        cout<<"exist"<<endl;    
    }
    else cout<<"does not exist"<<endl;
}