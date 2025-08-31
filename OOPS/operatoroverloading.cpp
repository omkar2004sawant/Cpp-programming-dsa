#include<iostream>
using namespace std;
class complexno{
    public:
    int imaginary;
    int real;

    complexno operator+ (complexno &c1){
        complexno c3;
        c3.imaginary=c1.imaginary+this->imaginary;
        c3.real=c1.real+this->real;
        return c3;
    }

};
int main(){
    complexno a1,a2;
    a1.imaginary=10;
    a1.real=5;
    a2.imaginary=2;
    a2.real=3;

complexno a3=a1+a2;
cout<<"real:"<<a3.real<<" "<<"imaginary:"<<a3.imaginary<<endl;

}