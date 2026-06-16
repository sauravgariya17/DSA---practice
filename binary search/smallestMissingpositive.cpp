// given a sorted array of non negative distinct integers find the smallest missing non- negative element in it

#include<iostream>
using namespace std;
int main(){
    int arr[]={0,1,2,4,5,6,9,12};
    int n=8;

    //binary search
    int lo = 0;
    int hi = n-1;
    int ans = -1;
    while(lo<=hi){
        // int mid = (lo +hi)/1;
        int mid = lo + (hi-lo)/2;
       if(arr[mid]==mid) lo=mid+1;
       else{
        ans = mid;
        hi = mid-1;
       }
    }
   cout<<ans;
    
}