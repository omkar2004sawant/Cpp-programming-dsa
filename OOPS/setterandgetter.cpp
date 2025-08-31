#include<iostream>
using namespace std;
class Player{
    private:
    int score;
    int health;

    public:
    void setscore(int s){ // class ke ander ke function private walo ko bhi access kar sakte hai
        score=s;

    }

    void sethealth(int h){
        health=h;
    }
    int getscore(){
        return score;
    }
    int gethealth(){
        return health;
    }
};
 int main(){
    Player omi;
    omi.setscore(10);
    cout<<omi.getscore();
    
 }   
