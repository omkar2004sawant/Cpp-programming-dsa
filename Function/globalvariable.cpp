#include<iostream>
using namespace std;
int a=9;
void f(){
    cout<<a;
}
int main(){
/*int*/ a=7;    //upar wale a ki value change kar di isne
cout<<a;
f();}