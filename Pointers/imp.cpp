#include<iostream>
using namespace std;
int main(){
    int x=1000;
    int* p=&x;
    cout<<p<<endl;
    cout<<(p+5);
}