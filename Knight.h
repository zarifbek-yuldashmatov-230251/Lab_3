#ifndef Knight_h
#define Knight_h
#include <cstdlib>
#include <ctime>
class Knight{
private:
    std::string name;
    int health;
    bool is_alive;
public:
    Knight(){
        name="Unknown";
        health=100;
        is_alive=1;
    }
    Knight(std::string name){
        this->name=name;
        health=100;
        is_alive=0;
    
    }
    std::string get_name(){
        return name;
    }
    void set_name(std::string name){
        this->name=name;
    }
    int get_health(){
        return health;
    }
    void set_health(int health){
        this->health=health;
    }
    bool get_is_alive(){
        return is_alive;
    }
    void set_is_alive(bool is_alive){
        this->is_alive=is_alive;
    }
    int shield_strike(){
        std::cout<<name<<"uses Shield Strike!!!";
        return 5;
    }
    int basic_attack(){
        std::cout<<name<<"attacks with a Basic Attack!";
        return 10;
    }
    int sword_attack(){
        std::cout<<name<<"swings their Sword!";
        return 15;
    }
    int heavy_attack(){
        std::cout<<name<<"unleashes a Heavy Attack!";
        return 20;
    }
    int heal(){
        srand(time(0));
        int points=rand()%16+5;
        std::cout<<name<<" heals for "<<points<<"health points!\n";
        return points;
    }
};

#endif /* Knight_h */
