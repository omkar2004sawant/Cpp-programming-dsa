#include<iostream>
using namespace std;
void  square (int n){
    for(int i=1;i<=n;i++)
    {
        int p=i*i;
        cout<<p<<endl;
    
    }
}


int main(){
    int n;
    cout<<"Enter the number";
    cin>>n;
    square(n);
        

}