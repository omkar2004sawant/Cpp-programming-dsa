#include<iostream>
using namespace std;
class Bike{
    public:
    static int noofBikes; // this belong to class no need to declare obj
    int tyresize;
    int enginesize;

    Bike(int tyresize,int engine=200){
        this->tyresize=tyresize;
        this->enginesize=enginesize;
    }
    static void increasenoofBikes(){ // ye static function hai
        noofBikes++;
    }
};
int Bike::noofBikes=10; // ye saare obj ke liye same hai
int main(){
    Bike royalEnfield(15,350); 
    Bike bajaj(13);

    royalEnfield.increasenoofBikes();
    cout<<royalEnfield.noofBikes<<endl;
    cout<<bajaj.noofBikes<<endl;

    bajaj.increasenoofBikes();
    cout<<royalEnfield.noofBikes<<endl;
    cout<<bajaj.noofBikes<<endl;

    Bike::increasenoofBikes(); //class ke naam se kiya hai
    cout<<royalEnfield.noofBikes<<endl;
    cout<<bajaj.noofBikes<<endl;
}