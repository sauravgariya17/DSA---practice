//ordered set or ordered map
#include<iostream>
#include<set>
#include<map>
using namespace std;
int main(){
    set<int> s;  // inisiliase ordered set
    s.insert(5);
    s.insert(3);
    s.insert(7);
    for(int ele : s){  // print auto in sorted
        cout<<ele<<" ";    
    }cout<<endl<<endl;

    map<int,int> m;
    m[2]=20;
    m[1] = 30; 
    m[3]=10;
    for(auto x : m){
        // cout<<x.first<<" ";
        // cout<<endl;
        cout<<x.second<<" "; //print basis of key
    }
}