#ifndef MONSTER_H
#define MONSTER_H
#include <cstdlib>
#include <ctime>
#include <string>

class Monster {
private:
    std::string name;
    int health;
    bool is_alive;

public:
    Monster() {
        name = "Terror Beast";
        health = 100;
        is_alive = true;
    }

    Monster(std::string name) {
        this->name = name;
        health = 100;
        is_alive = true;
    }

    std::string get_name() {
        return name;
    }
    void set_name(std::string name) {
        this->name = name;
    }

    int get_health() {
        return health;
    }
    void set_health(int health) {
        this->health = health;
    }
    bool get_is_alive() {
        return is_alive;
    }
    void set_is_alive(bool is_alive) {
        this->is_alive = is_alive;
    }
    int claw_attack(){
        std::cout<<name<<"slashes with its claws!\n";
        return 8;
    }
    int bite_attack(){
        std::cout<<name<<"bites ferociously!\n";
        return 12;
    }
    int roar_attack(){
        std::cout<<name<<"unleashes a terrifying roar!!\n";
        return 18;
    }
    int heal(){
        srand(time(0));
        int points=rand()%16+10;
        std::cout<<name<<" heals for "<<points<<"health points!\n";
        return points;
    }
};

#endif // MONSTER_H
