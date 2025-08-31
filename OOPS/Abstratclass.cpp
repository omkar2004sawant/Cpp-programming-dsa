#include<iostream>
using namespace std;
class vehicle{
    public:
    int tyresize;
    int enginesize;
    virtual void calculatemilage()=0;
    virtual void refuel()=0;
   //  calculatemilage refuel ye saare child class ke paas jaayega
    
};
class Bike :public vehicle{
    public:
    int handlesize;
    // it is compulsory to override both function so that any function won't miss out
    void calculatemilage(){
       cout<<"Bike ka show"; 
    }
    void refuel(){
        cout<<"Bike ka show";
    }
};
int main(){
    Bike v;
    v.calculatemilage();
}