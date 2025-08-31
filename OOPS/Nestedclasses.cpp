#include<iostream>
using namespace std;

class Gun {
public:
    int ammo;
    int damage;
    int scope;
};

class Player {
private:
    class Helmet {
        int hp;
        int level;

    public:
        void setHp(int hp) {
            this->hp = hp;
        }
        void setLevel(int level) {
            this->level = level;
        }
        int getHp() {
            return hp;
        }
        int getLevel() {
            return level;
        }
    };

    int health;
    int age;
    int score;
    bool alive;
    Gun gun;
    Helmet helmet;

public:
    int getHealth() {
        return health;
    }
    int getAge() {
        return age;
    }
    int getScore() {
        return score;
    }
    bool isAlive() {
        return alive;
    }
    Gun getGun() {
        return gun;
    }
    void setHealth(int health) {
        this->health = health;
    }
    void setAge(int age) {
        this->age = age;
    }
    void setScore(int score) {
        this->score = score;
    }
    void setIsAlive(bool alive) {
        this->alive = alive;
    }
    void setGun(Gun gun) {
        this->gun = gun;
    }
    void setHelmet(int level) {
        helmet.setLevel(level);
        int health = 0;

        if (level == 1)
            health = 25;
        else if (level == 2)
            health = 50;
        else if (level == 3)
            health = 100;
        else {
            cout << "error, invalid level";
            return;
        }

        helmet.setHp(health);
    }
    void getHelmet() {
        cout << "Helmet HP: " << helmet.getHp() << endl;
        cout << "Helmet Level: " << helmet.getLevel() << endl;
    }
    
    int addScore(Player a, Player b) {
        return a.getScore() + b.getScore();
    }
    
    Player getMaxScorePlayer(Player a, Player b) {
        return (a.getScore() > b.getScore()) ? a : b;
    }
};

int main() {
    Player harsh;
    Player raghav;

    Gun akm;
    akm.ammo = 100;
    akm.damage = 50;
    akm.scope = 2;

    harsh.setAge(21);
    harsh.setScore(21);
    harsh.setIsAlive(true);
    harsh.setHealth(21);
    harsh.setGun(akm);
    harsh.setHelmet(1);

    Gun awm;
    awm.ammo = 15;
    awm.damage = 150;
    awm.scope = 6;

    raghav.setAge(22);
    raghav.setScore(20);
    raghav.setIsAlive(true);
    raghav.setHealth(20);
    raghav.setGun(awm);
    raghav.setHelmet(2);

    Gun gun123 = raghav.getGun();
    cout << "Raghav's Gun Damage: " << gun123.damage << endl;
    cout << "Raghav's Gun Ammo: " << gun123.ammo << endl;
    cout << "Raghav's Gun Scope: " << gun123.scope << endl;

    harsh.getHelmet();
    raghav.getHelmet();

    // array of objects
    Player players[3] = {harsh, raghav};
    cout << "First player's age: " << players[0].getAge() << endl;

    return 0;
}
