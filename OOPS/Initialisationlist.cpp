#include<iostream> 
using namespace std;
class Bike{
    public:
    static int noofBikes;
    int tyresize;
    int enginesize;

    Bike(int ts,int es=200):tyresize(ts),enginesize(es){}

      //  this->tyresize=tyresize;
        //this->enginesize=enginesize;
    
    static void increasenoofBikes(){
        noofBikes++;
    }
};
int Bike::noofBikes=10;
int main(){                                                   
    Bike royalEnfield(15,350); 
    Bike bajaj(13);  

    royalEnfield.increasenoofBikes();
    cout<<royalEnfield.noofBikes<<endl;
    cout<<bajaj.noofBikes<<endl;
    cout<<royalEnfield.enginesize<<"\n";

    bajaj.increasenoofBikes();
    cout<<royalEnfield.noofBikes<<endl;
    cout<<bajaj.noofBikes<<endl;

    Bike::increasenoofBikes(); //class ke naam se call  kiya hai
    cout<<royalEnfield.noofBikes<<endl;
    cout<<bajaj.noofBikes<<endl;
}