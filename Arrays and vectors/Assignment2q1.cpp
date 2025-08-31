#include<iostream>
using namespace std;
int main (){
    int c;


    int n;
    cout<<"Enter the size of array";
    cin>>c;
    int a[c];

    for(int i=0;i<c;i++){
        cin>>a[i];
    }
    
    cout<<"Enter Aim :";
    cin>>n;
    
    
    for(int i=0;i<c;i++){
        if(a[i]>n)cout<<a[i]<<" ";
    }
}