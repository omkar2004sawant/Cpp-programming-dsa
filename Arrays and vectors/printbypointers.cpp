#include<iostream>
using namespace std;
int main(){
    int arr[] = {4,2,6,1,7};
    int* ptr = &arr[0];
    cout<<ptr<<endl;
    ptr[0] = 0;
    for(int i=0;i<=4;i++){
        cout<<ptr[i]<<" ";
    }
    cout<<endl;
    // or
    for(int i=0;i<=4;i++){
        cout<<*ptr<<" ";
        ptr++;
    }
}