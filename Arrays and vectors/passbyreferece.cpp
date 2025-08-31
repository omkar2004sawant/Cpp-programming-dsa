#include<iostream>
using namespace std;
void swap(int &p,int &b){
    int temp = p;
    p = b;
    b = temp;
    cout<<p<<b;

    return;
}
int main(){
    int a,b;
    cin>>a>>b;
    swap(a,b);
    cout<<a<<b;
}
