#include<iostream>
using namespace std;
class player{
    private:
    int health;
    int age;
    int score;
    bool alive;

    public:
    int getHealth(){
        return health;
    }

    int getAge(){
        return age;
    }

    int setHealth(int health){
        this->health = health;
    }

    int setAge(int Age){
        this->age = age;
    }
};
int main(){
    player *urvi = new player;
    player urviobject = *urvi;
    
    urviobject.setHealth(40);
    urviobject.setAge(49);
    cout<<urviobject.getHealth()<<endl;
    // or
    (*urvi).setHealth(30);
    cout<<(*urvi).getHealth();
    // or
    cout<<urvi->getHealth();

}
