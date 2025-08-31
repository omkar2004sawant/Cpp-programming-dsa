#include<iostream>
using namespace std;
class vehicle{
public:

int tyre;
int speed;
 virtual void show(){
    cout<<"vehicle ka show";
 }
};
class Bike:public vehicle{
    public:
    int handsize;
    void show(){
        cout<<"bike ka show";    }
};
int main(){
    // compiler pov- vehicle type hai
    // runtime pov- bike ka address hai
    Bike b;
    vehicle *a;
    a=&b;
    a->show();
    /*yaha a me bike ka address store hai toh fir bhi 
    vehicle ko call laga raha hai to over come this we use
    virtual*/

}