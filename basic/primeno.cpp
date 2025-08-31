#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    if(n==2 or n==3 or n==5 or n==7 ){
        cout<<"No. is prime";
    }  
    else{
    for(int i=2;i<=9;i++){
        if(n%i==0) cout<<"No. is not a prime";
        else cout<<" no. is prime";
        break;
  }
    }
    }
