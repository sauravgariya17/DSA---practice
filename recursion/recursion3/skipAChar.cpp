// Remove all occurenece of 'a' from a string

#include<iostream>
#include<string>
using namespace std;

//taking extra space
// void removeChar(string ans, string original){
//     if(original.length()==0){
//         cout<<ans;
//         return;
//     }
//     char ch = original[0];
//     if(ch=='a') removeChar(ans,original.substr(1));  // substr delete from string
//     else removeChar(ans+ch, original.substr(1));
// }

// better version

void removeChar(string ans, string original, int idx){
    if(idx == original.length()){
        cout<<ans;
        return;
    }
    char ch = original[idx];
    if(ch=='a') removeChar(ans,original, idx+1);  // index alg se bhej rhe
    else removeChar(ans+ch, original, idx+1);
}
int main(){
    string str = "saurav singh";
    removeChar("",str,0); //recursion call= empty string or real
} 