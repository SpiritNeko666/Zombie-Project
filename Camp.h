//holds the amount of supplies, survivors and weapons. stores each individual survivors info to be pulled out later for the player
//if there is time might create defenses and simulate a zombie hoard attacking
//will simulate if there is enough supplies for the survivors
#include "Survivor.h"
#include "Weapon.h"

#include <iostream>
using namespace std;
#ifndef CAMP_H
#define CAMP_H
class Survivor;
class Camp{

    private:
        Survivor**survivors;
        int arraySize;
        int numberOfSurvivors;
        int supplies;
        Weapon**weapons;
        int numberOfWeapons;
        int weaponArraySize;
    public:
        bool addSurvivor(Survivor * survivor);
        void removeSurvivor(string id);
        bool hasSurvivor(string id);
        Survivor* getSurvivor(string id);
        void printSurvivors();
        void useSurvivor(string id);
        
        
        void giveWeapon(string id, string weapon);
        void hasWeapon(string weapon);
        bool addWeapon(Weapon * weapon);
        void printWeapons();

        
        
        void addSupplies(int amount);
        int getSupplies();
        




        Camp();
        ~Camp();



};
#endif