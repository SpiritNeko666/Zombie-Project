#include <iostream>
#include "Weapon.h"
//#include "Survivor.h"
#include "Camp.h"
//#include <random>
#include <cstdlib>
#include <ctime>
using namespace std;



Survivor::Survivor(){

        this->stats = rand() % 10 + 1;
        this->maxHealth = rand() % 50 + 50;
        this->name = name;
        this->id = id;
        this->currentHealth = this->maxHealth;
        this->survivorWeapon = "";
        this->weaponDamage = 0;

}

Survivor::~Survivor(){

    
}


int Survivor::getStats(){
    cout << "Survivor max Health: " << maxHealth << "\n";
    cout << "Survivor current Health: " << currentHealth << "\n";

    cout << "Survivor skill: ";
    return stats;
}

string Survivor::getName(){
    return name;
}
    
string Survivor::showStats(){
cout << "\nSurvivor name: " << name;
cout << "\nSurvivor skill: " << stats;
cout << "\nSurvivor max health: " << maxHealth;
cout << "\nSurvivor current Health: " << currentHealth;

cout << "\nSurvivor weapon: " << survivorWeapon << " damage: " << weaponDamage << "\n";
return "";
}
void Survivor::setName(){
    cout << "input your survivors new name: ";
    cin >> name;


}

void Survivor::healHealth(){
    if(currentHealth < maxHealth){
    currentHealth = currentHealth + 1; 
    cout << currentHealth << "\n";
    } else { 

        cout << "health is already full!\n";
    }

}
void Survivor::removeHealth(){
    if(currentHealth > 0){

    currentHealth = currentHealth - 20 + stats + weaponDamage;

    cout << currentHealth << "\n";
    } else { 

    }

}

bool Survivor::isAlive(){
    if (currentHealth > 0){
        cout << name << " is alive\n";
        return true;
    }else{
        cout << name << " is dead\n";
        

        return false;
    }

}//will check current health, if its below zero returns false and deletes the survivor


//Survivor(string id = "*", string name = "empty space");


void Survivor::addWeapon(string name, Camp *camp){
    Weapon weapon;
    if (name == "baseball bat") {
        weapon.baseballBat();
    } else if (name == "katana") {
        weapon.katana();
    } else {
        weapon = Weapon(name, 0);
    }

    equipWeapon(&weapon, camp);
}

bool Survivor::equipWeapon(Weapon *weapon, Camp *camp){
    if (weapon == nullptr) {
        return false;
    }

    const string weaponName = weapon->getWeaponID();
    const int damage = weapon->getDamage();

    if (survivorWeapon == "") {
        survivorWeapon = weaponName;
        weaponDamage = damage;
        cout << name << " equipped " << survivorWeapon << ".\n";
        return true;
    }

    if (camp == nullptr) {
        cout << "Camp storage is unavailable; " << weaponName
             << " was not picked up.\n";
        return false;
    }

    cout << name << " already has " << survivorWeapon
         << ". Replace it with " << weaponName << "? (y/n): ";
    char replace;
    cin >> replace;

    if (replace == 'y' || replace == 'Y') {
        Weapon oldWeapon(survivorWeapon, weaponDamage);
        if (!camp->addWeapon(&oldWeapon)) {
            cout << "Could not store the old weapon; keeping " << survivorWeapon << ".\n";
            return false;
        }

        survivorWeapon = weaponName;
        weaponDamage = damage;
        cout << name << " equipped " << survivorWeapon << ".\n";
    } else if (camp->addWeapon(weapon)) {
        cout << "Stored " << weaponName << " in the camp.\n";
    } else {
        cout << "Could not store " << weaponName << " in the camp.\n";
        return false;
    }

    return true;
}





string Survivor::getWeapon(){


    return survivorWeapon;
}



string Survivor::testWeapon(Weapon* weapon){
    if (survivorWeapon == "" && weapon != nullptr){

    this->survivorWeapon = weapon->getName();
    this->weaponDamage = weapon->getDamage();
     cout << "survivor has been given " << survivorWeapon << "\n";
    }
    
   

    return "testing weapon";
}






























string getId();





bool hasWeapon();

void setId();


void setStats();
void setHealth();