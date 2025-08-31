#include<iostream>
using namespace std;
int main(){
    int *ptr;
    int** p=&ptr;
    cout<<&ptr<<endl;
    cout<<*p;
}