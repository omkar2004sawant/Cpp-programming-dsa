#include<iostream>
using namespace std;
void calarea(int l,int b){ 
    cout<<l*b<<endl;
}             // agr dono me parameter same hote tho error aata 
void calarea(int s){
    cout<<s*s<<endl;
}
int main (){
    calarea(2,3);
    calarea(5);
    
}