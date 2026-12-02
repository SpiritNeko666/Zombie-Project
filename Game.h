//holds the amount of supplies, survivors and weapons. stores each individual survivors info to be pulled out later for the player
//if there is time might create defenses and simulate a zombie hoard attacking
//will simulate if there is enough supplies for the survivors
#include "Camp.h"
#include "Player.h"
#include "Room.h"
#include "Item.h"

#include <iostream>
using namespace std;
#ifndef GAME_H
#define GAME_H

class Game{

    private:
        

    public:
        string get(string index);
        int loadMap();
        int show();
        void createSurvivor();
        Game();
        ~Game();



};
#endif