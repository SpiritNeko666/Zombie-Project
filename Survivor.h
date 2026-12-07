//Creates a survivor, there stats such as hp skill and speed and if there is time the name of their weapon they use if weapon.h is properly implemenet
#ifndef SURVIVOR_H
#define SUVIVOR_H
#include <iostream>
using namespace std;

class Weapon;
class Camp;

class Survivor{

    private:
        int stats;
        int maxHealth;
        string name;
        string id;
        string survivorWeapon;

        int currentHealth;
        int weaponDamage;

    public:
        Survivor();
        ~Survivor();

       //Survivor(string id = "*", string name = "empty space");


        string getWeapon();
        int getStats();

        string getId();
        string getName();
        string showStats();
        void addWeapon(string name, Camp *camp);
        bool equipWeapon(Weapon *weapon, Camp *camp);
        
        string testWeapon(Weapon* weapon);

        bool hasWeapon();
        bool isAlive();


        void setId();
        void setName();
        void setStats();
        
        void healHealth();
        void removeHealth();


};
#endif