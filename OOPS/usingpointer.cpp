#include<iostream>
using namespace std;
class Car{
    public:
        int price;
        string name;
};
void change (Car* x){
    (*x).name="Honda amaze";
    (*x).price=800000;
}
int main(){
    Car c1={11000,"Kia"};
    cout<<c1.name<<" "<<c1.price<<endl;
    change(&c1);
    cout<<c1.name<<" "<<c1.price<<endl;
}