#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number";
    cin>>n;
    int c=3;
    
    
    for(int i=1;i<=n;i++){
         //int c=i+1;
         for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int a=1;a<=i;a++){
            cout<<a;
        }
        
    for(int d=c;d<=i+1;d++){
        
            //cout<<d+i-2;
            cout<<d;
           c++;
            
        }cout<<endl;
        
}}