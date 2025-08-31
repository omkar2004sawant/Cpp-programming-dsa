#include<iostream>
using namespace std;
class Bike{
    public:
    int tyresize;
    Bike(int tyresize){
        this->tyresize = tyresize;
        cout<<"This is contructor"; 
    }
};
int main (){
    Bike tvs(12); // objection creation and construtor ko call jayegi
    Bike honda(14);
    cout<<tvs.tyresize<<endl;
}