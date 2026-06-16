// push zeroes to end while maintaining the relative order of other elements

#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[]={5,0,2,7,6,0,8,0,4};
    int n= 9;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    //bubble sort
    for(int i=0;i<n-1;i++){  //n-1 passes
        //traverse
        for(int j=0;j<n-1-i;j++){
            if(arr[j]==0){
                swap(arr[j],arr[j+1]);
            }
        }
    }
    cout<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}