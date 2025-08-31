#include<iostream>
using namespace std;
int n=1;
void generate(string s){
    if(s.length()==n){
        cout<<s<<endl;
        return;
    }
    generate(s+'0');
    generate(s+'1');
}
int main(){
    generate("");
}