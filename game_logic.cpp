#include <stdio.h>
#include <iostream>
#include "Knight.h"
#include "monster.h"
using namespace std;
void start_game(){
    string name;
    cout<<"Enter your name:\n";
    cin>>name;
    Knight player=Knight(name);
    Monster opponent;
    while(opponent.get_is_alive()){
        int attack=rand()%4+1;
        int update;
        switch (attack) {
            case 1:
                update=opponent.get_health()-player.shield_strike();
            case 2:
                update=opponent.get_health()-player.sword_attack();
            case 3:
                update=opponent.get_health()-player.basic_attack();
            case 4:
                update=opponent.get_health()-player.heavy_attack();
                break;
            default:
                break;
        }
        opponent.set_health(update);
        cout<<"Monster health:"<<opponent.get_health()<<endl;
        if(opponent.get_health()<=0){
            opponent.set_is_alive(false);
        }
    }
}
