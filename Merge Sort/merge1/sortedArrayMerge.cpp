// sorted array merge by merge sort
#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int>& a, vector<int>& b, vector<int>& res){
    int i =0;  //a pointer
    int j =0;  //b
    int k=0;  //c
    while(i<a.size() && j<b.size()){
        if(a[i]<b[j]){
            res[k] = a[i];
            k++;
            i++;
        }
        else{  // a[i]>b[j]
            res[k] = b[j];
            k++;
            j++;    
        }
    }
    if(i==a.size()){// a is at end or full
        while(j<b.size()){  //fill remaining b in res
            res[k] = b[j];
            k++;
            j++;    
        }    
    }
    if(j==b.size()){// b is at end or full
        while(i<a.size()){  //fill remaining b in res
            res[k] = a[i];
            k++;
            i++;    
        }    
    }
}
void mergeSort(vector<int>& v){
    int n = v.size();
    if(n==1) return ; //base case
    int n1 = n/2;  //dividing array in two for even or odd
    int n2 = n - n/2; 
    vector<int> a(n1);
    vector<int> b(n2);
    //copy pasting
    for(int i=0;i<n1;i++){
        a[i] = v[i];
    }
    for(int i =0; i<n2 ; i++){
        b[i]=v[i+n1];
    }
    // magic aka recursion
    mergeSort(a);
    mergeSort(b);
    //merge
    merge(a,b,v);
}
int main(){
    int arr[] = {5,1,3,0,4,9,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v(arr,arr+n); // same as arr , copy
    for(int i =0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    mergeSort(v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}