#include<iostream>
using namespace std;
int main(){
    cout<<"enter the amount";
    int n;
    cin>>n;
     switch (n>=500&&n<600){   
    case 1: 
            cout<<n/100;       
        }

        switch (n>200&&n<300){   
    case 1: 
            cout<<n/100;       
        }
        switch (n>=100&&n<200){   
    case 1: 
            cout<<n/100;       
         }
        switch (n>=2000&&n<3000)  { 
    case 1 : 
            cout<<n/100;       
            
    default:
        break;
    
}}