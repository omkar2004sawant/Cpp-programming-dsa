// constructor is the another way of initialisation

#include<iostream>
using namespace std;
class Student{
    public:
    float gpa;
    int rno;
    string name;
    Student (string x,int y,float z){
        gpa=z;
        rno=y;
        name=x;

    }
};
int main(){
    Student s2=Student ("Gagan",90,9.2); // intialisation with declaration
    cout<<s2.name;
    // or Student s1={"omkar,80,6.8"}; but ye order me rehena chahiye
}// and their is already a defalut constructor if we not made a constructor
// hum jitne chahe utne consturctor bana sakte hai