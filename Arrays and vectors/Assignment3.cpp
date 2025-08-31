 #include<iostream>
#include<algorithm> 

using namespace std;
int main(){
    int a[]={1,-5,4,5,6,7,9};
    int mn=a[0];
    for(int i=0;i<=sizeof(a);i++){
      //  if(min>a[i])min=a[i];
     mn=  min(mn,a[i]);
  }cout<<mn;

}