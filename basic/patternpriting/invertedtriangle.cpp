#include<iostream>
using namespace std;
int main(){
    int i,j,k;
    for(i=1;i<=5;i++){
        for(j=1;j<=i-1;j++){
            cout<<" ";
        }
        for(k=1;k<=5+1-i;k++){
            cout<<"*";
        }cout<<endl;
    }
}