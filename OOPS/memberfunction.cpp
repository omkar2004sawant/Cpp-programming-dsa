#include<iostream>
using namespace std;
class Calculator{
    public:
    int a;
    int b;

    void add(){
        cout<<a+b;
    }
};
int main(){
    Calculator calci;
    calci.a=1;
    calci.b=8;
    calci.add();
}
