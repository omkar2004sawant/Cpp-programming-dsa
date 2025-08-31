#include<iostream>
using namespace std;
int main(){
    int arr[]={10,3,5,4,6};
    int n=sizeof(arr)/4;
    for(int ele:arr){
        cout<<ele<<" ";

    }cout<<endl;
    for(int i=1;i<n;i++){
        int j=i;
        while(j>=1 && arr[j]<arr[j-1]){
            swap(arr[j],arr[j-1]);
            j--;
        }
    }
       for(int ele:arr){
        cout<<ele<<" ";

    }cout<<endl;

}