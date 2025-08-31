#include<iostream>
using namespace std;
int main(){
    class Student{
        public:
            // rno , name,gpa are data members
            int rno;
            string name;
            float gpa;
    };
    // 1st method of initialistion
    Student s1;
    s1.rno=30;
    
    s1.gpa=6.8;
    cout<<s1.rno;
    // 2nd method of declaration
    Student s2={30,"omkar",6.8}; // yaha order matter karta hai
    cout<<s2.rno;
    Student s3=s2;
    cout<<s3.rno;
}