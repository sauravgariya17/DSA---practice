// print subsets of a string containing duplicate characters

// Print subsets of a string with unique charachters

#include<iostream>
#include<string>
#include<vector>
using namespace std;

void duplicateSubset(string ans, string original,vector<string>& v,bool flag){
    if(original==""){
        v.push_back(ans);
        return;
    }
    char ch = original[0];
    if(original.length()==1){
        if(flag==true) duplicateSubset(ans+ch,original.substr(1),v,true );
    duplicateSubset(ans,original.substr(1),v,true );
    return; // taki neeche ki 2 condition n chle
    }
    char dh = original[1];
    if(ch==dh){ //dupllicate
            if(flag==true) duplicateSubset(ans+ch,original.substr(1),v,true );
    duplicateSubset(ans,original.substr(1),v,false );
    }
    else { //no duplicate
             if(flag==true) duplicateSubset(ans+ch,original.substr(1),v,true );
    duplicateSubset(ans,original.substr(1),v,true );
    }
    
}

int main(){
    string str = "aab";
    vector<string> v;
    duplicateSubset("",str,v,true);
    for(int i= 0;i<v.size();i++){
        cout<<v[i]<<endl;
    }
} 