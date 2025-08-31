#include<iostream>
using namespace std;

void starTriangle(int x){
    for(int i=1;i<=x;i++){
        for(int j=1;j<=i;j++){
            cout<<"*";
        }cout<<endl;
    }
}
int main(){
                            //  main ek hi baar chalta hai
    starTriangle(6);        // void int float ye sab return type hai 
    starTriangle(7);
    starTriangle(8);


}