#include<iostream>
using namespace std;

int swap(int & g, int &r){
    int temp = g;
    g=r;
    r = temp;
    cout<<g<<" "<< r<<endl;

    return 0;
  
}
int main(){
    int a,b;
    cin>>a>>b;
   // int temp =a;
  //  a=b;
    //b=temp;
    swap(a,b);
   cout<<a<<" "<<b;

}