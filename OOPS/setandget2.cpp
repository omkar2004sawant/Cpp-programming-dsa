#include<iostream>
using namespace std;
class player{
    private:
    int health;
    int age;
    int score;
    bool alive;

    public:
    int gethealth(){
        return health;
    }
    int getAge(){
        return age;
    }
    int getscore(){
        return score;
    }
    int getisalive(){
        return alive;
    }
    int sethealth(int health){
        this->health=health;
    }
    int setAge(int age){
        this->age=age;
    }
    int setscore(int score){
        this->score=score;
    }
    int setisalive(int alive){
        this->alive=alive;
    }

    
    
};
int addscore(player a,player b){
    return a.getscore()+b.getscore();
}
player maxscore(player a,player b){
    if(a.getscore()>b.getscore())return a;
    else return b;
}
int main(){
    player omi,pup;
    omi.setAge(19);
    omi.sethealth(55);
    omi.setisalive(true);
    omi.setscore(170);

    pup.setAge(15);
    pup.sethealth(30);
    pup.setisalive(true);
    pup.setscore(91);

   // cout<<addscore(omi,pup);
    player mum=maxscore(omi,pup);
     cout<<mum.getscore()<<endl;

    cout<<mum.gethealth();
}