#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string,int> m;    // initialise map

    //method 1 for insert boring method

    // pair<string, int> p1;
    // p1.first = "saurav";
    // p1.second = 76;
    // m.insert(p1);

    // method 2

    m["mokesh"] = 45; // insert in one line
    m["lokesh"]  = 44;
    
    for(auto p : m){
        cout<<p.first<<" "<<p.second<<endl;
    }cout<<endl;

    m.erase("lokesh");
    for(auto p : m){
        cout<<p.first<<" "<<p.second<<endl<<m.size();
    }
}