#include<iostream>
using namespace std;
int count(int n){
    
    int a=0;
    while(n!=0){
       int p= n%10;
        n=n/10;
        a++;
        int sqr=p*p;
        cout<<"square of"<<" " << p<<" "<<"is"<<" "<<sqr<<endl;   
    }cout<<"There are"<<" "<<a<<" "<<"numbers";
}
int main(){
    int n;
    cout<<"Enter the number";
    cin>>n;
    count(n);
}