#include<iostream>
using namespace std;
int main(){
    int arr[]={5,1,5,5,2,3};
    int n=6;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    for(int i=1;i<n;i++){
        int j=1;
        while(j>=1 && arr[j]<arr[j-1]){
            swap(arr[j],arr[j-1]);
            j--;
        }
    }
    int x=0;
    for(int i=0;i<n;i++){
        x *= 10;
        x += arr[i];
    }
    cout<<x;
    cout<<endl;
    for(int i=n-1;i>=1;i--){
        if(arr[i]!=arr[i-1]){
            swap(arr[i],arr[i-1]);
            break;
        }
    }
     for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int y=0;
     for(int i=0;i<n;i++){
        y *= 10;
        y += arr[i];
    }
    cout<<y;
    cout<<endl;
    cout<<" minimum sum "<<x+y;
}