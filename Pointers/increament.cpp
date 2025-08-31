#include<iostream>
using namespace std;
int main(){
    int a=15;
    int *b=&a;
    int c=(*b)++;
    cout<<a<<c;
}