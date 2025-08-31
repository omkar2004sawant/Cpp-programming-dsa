#include<iostream>
using namespace std;
int max_power(int n){
    
    n = n | (n>>1);// to convert zero's to one's
    n = n | (n>>2);
    n = n | (n>>4);
    n = n | (n>>8);
    n = n | (n>>16);
    return (n+1)>>1; // i.e (n+1)/2
}
int main(){
    int x = 23;
    int temp;
    while(x!=0){
        temp = x;
        x = x & (x-1);

    }
    cout<<temp<<endl;
    int y = 23;
    cout<<max_power(y)<<endl;
    
}