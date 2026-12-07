//all the types of weapons a survivor can use and the different things each of them does, example a base ball bat is a meele weapon and a gun shoots from a distance. 
#ifndef WEAPON_H
#define WEAPON_H
#include <iostream>
using namespace std;
class Weapon{

    private:
        int damage;
        string name;
        string weaponID;

    public:
        Weapon();
        Weapon(string name, int damage);
        ~Weapon();
        string getName();
        string getWeaponID();
        int getDamage();
        void baseballBat();
        void katana();

};



#endif