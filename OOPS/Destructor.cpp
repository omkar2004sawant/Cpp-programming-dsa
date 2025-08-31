#include<iostream>
using namespace std;
class Bike{
    public:
    int tyresize;
    Bike(int tyresize){
        this->tyresize=tyresize;
    }
    ~Bike(){ // desturctor is call when obj goes out of scope
        cout<<"destuctor call hua"<<endl;
    }
};
int main (){
    Bike tvs(7); // objection creation and construtor ko call jayegi
    Bike honda(9);
    bool flag=true;
    if(flag==true){
        Bike bmw(3);
        cout<<bmw.tyresize<<endl;
    }
       cout<<tvs.tyresize<<endl;

}