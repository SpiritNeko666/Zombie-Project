
#include "Weapon.h"

//#include <random>
#include <cstdlib>
#include <ctime>
using namespace std;




Weapon::Weapon(){
        
        this->damage = rand() % 9 + 1;
        this->name = "name";
        this->weaponID = weaponID;
}

Weapon::Weapon(string name, int damage){
        this->damage = damage;
        this->name = name;
        this->weaponID = name;
}

 Weapon::~Weapon(){

 }

string Weapon::getName(){
        cout << name;
        return name;

}

void Weapon::baseballBat(){
        this->name = "baseball bat";
        this->weaponID = "baseball bat";
        this->damage = 5;

}

void Weapon::katana(){
        this->name = "katana";
        this->weaponID = "katana"; //vibe code copy and pasted previous code i already made i could have done that
        this->damage = 10;

}







string Weapon::getWeaponID(){

        return weaponID;

}
int Weapon::getDamage(){


        return damage;
}









