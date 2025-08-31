#include<iostream>
using namespace std;
int main(){
    int i,j;
    int a[6]={1,3,2,2,1,6};
    for ( i=0;i<=5;i++){
        for( j=i+1;j<=5;j++){
            if(a[i]==a[j]){
                cout<<"The duplicate number is";
                cout<<"("<<a[i]<<","<<a[j]<<")";
                cout<<endl;
            }

        } 
              
    }
                
}