#include<iostream>
using namespace std;
class A{
    private:
    int akaprivate;
    protected:
    int akaprotected;
    public:
    int akapublic;
    void show (){
        cout<<"A ka show\n";

    }
};
class B:  public A{
    public:
    int bkapublic;

     void show(){ // B ne A ke function ko override kaardiya
        cout<<"B ka show\n"; // varna agar b ka function nahi hota toh  a ka hi function call hota B se

    }
  

    
};
int main(){
    A a;
    a.show();
    B b;
    b.show();
     b.A:: show();

}