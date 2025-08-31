#include<iostream>
using namespace std;
class A{
    private:
    int akaprivate;
    protected:
    int akaprotected;
    public:
    int akapublic;
    A(){
        cout<<"A ka contructor call hua"<<endl;
    }
};
class B: virtual public A{ // a se jo bhi aaraha vo b keliye public hai
    public:
    int bkapublic;
    B(){
        cout<<"B ka contructor call hua"<<endl;

    }
};
class C: virtual public A{
    public:
    int ckapublic;
    C(){
        cout<<"c ka contructor call hua\n";
    }
};
class D:public B,public C{
    public:
    int dkapublic;
    void show(){
        cout<<akapublic<<endl;
    }
};
int main(){
    // public ko hum bahar se access kar sakte hai bahar se means obj banake hum aacess kar sakte hai
    D d;
    d.akapublic=10;
    d.show();

    // security kabhi downgrade nahi hoti

}

