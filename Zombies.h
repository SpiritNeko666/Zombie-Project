//holds zombie info. how many zombies and a zombies stats
#include <iostream>

//idea if gun and bullet zombie dies survivor takes no damage, if meelee weapon, survivor takes damage and zombie dies, if zombie attacks and no weapon, survivor takes massive damage zombie stays alive
#ifndef ZOMBIES_H
#define ZOMBIES_H
using namespace std;

class Survivor;

class Zombies{
    
    
    private:
        char id;
        string name;
    public:
        Zombies(char id, string name);
        char getId();
        string getName();
        void attack(Survivor *survivor);


};


#endif