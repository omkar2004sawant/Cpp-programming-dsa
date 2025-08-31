#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    if(n==2)cout<<"The no. is Even prime no.";
    for(int i=2;i<n-1;i++){
        if (n%i==0){
            cout<<"No. is composite";
            break;
        }
 //   if(n==2)cout<<"The no. is Even prime no.";

    }
    if(n==2)cout<<"The no. is Even prime no.";
}