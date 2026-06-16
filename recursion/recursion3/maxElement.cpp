// print the max element of an array with recursion

#include<iostream>
#include<climits>
using namespace std;
void display(int arr[],int n,int idx , int max){
    if(idx== n){ 
    cout<<max;
    return;}
    if(max<arr[idx])  max=arr[idx];
    display(arr,n,idx+1,max);
}
int main(){
    int arr[]={1,2,3,4,5,8,6,4,5};
    int n= sizeof(arr)/sizeof(arr[0]);
    display(arr,n,0,INT_MIN);
     
}