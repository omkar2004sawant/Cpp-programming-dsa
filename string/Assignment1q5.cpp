#include<iostream>
using namespace std;
int main(){
    string s="123";
   // getline(cin,s);
   int x=0;
   // int n=s.length();
    for(int i=0;i<2;i++){
        x*=10;
        x+=(s[i]-48);
    }
    cout<<x;
}