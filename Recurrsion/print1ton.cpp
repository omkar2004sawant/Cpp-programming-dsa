#include<iostream>
using namespace std;
void print (int i,int n){  //alternate method
    if(i>n)return;         // if(n==0) return; print(n-1);
    cout<<i<<endl;          // cout<<n<<endl;
    print (i+1,n);
}
int main(){
    int n;
    cin>>n;
    cout<<endl;
    print (1,n);
}