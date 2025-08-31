#include<iostream>
using namespace std;
void display (int a[] /*or int *a */,int size){
  //  int size =sizeof(a)/sizeof(a[0]);
    for(int i=0;i<=size-1;i++){
        cout<<a[i]<<" ";

    }
    return;
}

int main(){
    int arr[]={1,2,4,5,5};
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<=size-1;i++){
        cout<<endl;
        cout<<arr[i]<<" ";

    }
    
    
    display(arr,size);
}