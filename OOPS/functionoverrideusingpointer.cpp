#include<iostream>
using namespace std;

class vehicle{
    public:
    int tyresize;
    int enginesize;
    int lights;
    string companyName;
    void show(){
        cout<<"vehicle ka show"<<endl;

    }
   
};
class bike:public vehicle{
    public:
    int handlesize;
    void show(){
        cout<<"bike ka show\n";
    }
};
int main(){
    // compiler POV - a vehicle type hai
    // runtime POV - a bike ka address hai
    // to solve this problem we use virtual
    bike b;
    vehicle *a;
    a= &b;
    a->show();
}