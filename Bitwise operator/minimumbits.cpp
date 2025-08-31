#include<iostream>
using namespace std;
int main(){
    int x=23;
    int y=32;
    //x or y ka XOR karo
    cout<<__builtin_popcount(x^y)<<"\n";
    return 0;

}