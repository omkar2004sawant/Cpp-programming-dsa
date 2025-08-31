#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int a[]={2,3,5,6,7};
    int max=-1;
    int smax=-2;
    int tmax=-3;
    for(int i=0;i<5;i++){
        if(a[i]>max) max=a[i];}
    for(int j=0;j<5;j++){
        if(a[j]!=max&&a[j]>smax)smax=a[j];
    }
    for(int k=0;k<5;k++){
        if(a[k]!=max&&a[k]!=smax&&a[k]>tmax)tmax=a[k];}
        

    cout<<max<<endl;
    cout<<smax<<endl;
    cout<<tmax;
}