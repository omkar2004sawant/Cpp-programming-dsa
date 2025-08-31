#include<iostream>
using namespace std;
class Book{
    public:
    char name;
    int price;
    int noOfpages;

    string  countBooks(int p){
        if(price<p)
        return "yes";
        else return "no";
    }
    bool isBookpresent(char book){
        if(name ==book)
        return true;
        else return false;
    }
};

int main(){
    Book harrypotter;
    harrypotter.name='h';
    harrypotter.price=1000;
    harrypotter.noOfpages=500;
    cout<<harrypotter.countBooks(2);
}