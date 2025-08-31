#include<iostream>
using namespace std;
class vehicles{ // base class
    public:
    int tyresize;
    int enginesize;
    int lights;
    string companyName;

    void show(){
        cout<<companyName<<endl;
    }

    vehicles (){
        cout<<"vehicle ka constructor call hua\n";
    }
};

class car:public vehicles{ // car inherits vehicle , child class
    public:
    int steeringsize;

   
};

class bike:public vehicles{
    public:
    int handlesize;
    bike(){
        cout<<"bike ka constructor call hua\n";
    }
    // pehele parents ka constructor backend me call hota hai fir child ka call hota hai

};
int main(){
    bike honda;
    honda.handlesize = 5;
    honda.tyresize = 10;
    honda.enginesize = 500;
    honda.companyName="honda";
  //  cout<<honda.tyresize<<endl;
    honda.show(); // member function ko bhi inherit karta hai
}