#include<iostream>
using namespace  std;
int main (){
    int x,y;
    int* p=&x;
    int* s=&y;
    cout<<"Enter the number";
    cin>>*p;         //or cin>>x;
    cout<<"Enter the number";
    cin>>*s;         //or cin>>y;
    cout<<*p+*s;   //or cout<<x+y;
}