#include<iostream>
#include<climits>
using namespace std;
int maxinarr(int arr[],int n,int idx){
    if(idx==n) return INT_MIN;
    return max(arr[idx],maxinarr(arr,n,idx+1));
}
int main(){
    int arr[] = {2,1,6,3,1,9,0,0};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout<<maxinarr(arr,n,0);
}