#include<iostream>
using namespace std;
 int main(){
    int a[6]={1,21,5,34,7,8};
    int max=-1;
    int smax=-2;
    
    for(int i=0, j=5;i<=5;j>=0,i++,j--){
        if(max<a[i])max=a[i];
       if(a[j]<max && a[j]>smax)smax=a[j];
    }
    cout<<max<<endl;
    cout<<smax;
 } /*
 alternate
 for(int i=0;i<n;i++){
    if(a[i]>man){
        smax=max;
        max=a[i];
    }else{
        smax=max(smax,a[i])
    }
 }
 
 
 
 
 */