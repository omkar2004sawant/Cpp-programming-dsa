#include<iostream>
using namespace std;
int main(){
    int arr[7]={1,2,3,4,5,5,10};
    for(int i=1;i<7;i++){
        arr[i]+=arr[i-1];
    }
    int idx = -1;
    for(int i=1;i<7;i++){
        if(2*arr[i]==arr[7-1]){
            idx = i;
            break;
        }
    }
    if(idx != -1) cout<<"yes"<<idx;
    else cout<<"no";

}