#include<iostream>
using namespace std;
float radius(int n){
    float p=3.14*n*n;
    return p;
}
int main(){
    int n;
    float area;
    cout<<"Enter the number";
    cin>>n;
    area=radius(n);
    cout<<"area of circle is"<<area;

}