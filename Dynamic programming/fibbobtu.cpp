#include<iostream>
#include<vector>
using namespace std;
// sc=o(1)
// sirf last ke  doo(2) variable chahiye
vector<int> dp;
int f(int n){
    int a = 0;
    int b = 1;
    if(n==0 || n==1)return n;
    int c;
    int i=2;
    while(i<=n){  
        c=a+b;
        a=b;
        b=c;
        i++;
    }
    return c;
}
int main(){
    int n;
    cin>>n;
    cout<<f(n)<<"\n";
    return 0;
}