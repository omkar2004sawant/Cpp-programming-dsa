#include<iostream>
using namespace std;
int main (){
    int a[]={-4,-2,0,1,2,3,4};
    int n=sizeof(a)/4;
    bool flag =false;
    int x=1;
    for(int i=0;i<n;i++){
        if(a[i<=0])continue;
        if(x!=a[i]){
            cout<<x;
            flag =true;
            break;
        }else x++;
    }if(flag==false){
        cout<<"there was no missing element";
    }
}