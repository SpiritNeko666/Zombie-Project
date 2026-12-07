
#include "Camp.h"
#include "Weapon.h"
#include <iostream>
using namespace std;

Camp::Camp(){
    this->arraySize = 4;
    this->numberOfSurvivors = 0;
    this->survivors = new Survivor*[4];


    this->weapons = new Weapon*[4];
    this->numberOfWeapons = 0;
    this->weaponArraySize = 4;


    this->supplies = 0;

}

Camp::~Camp(){
    for (int i = 0; i < numberOfWeapons; i++) {
        delete weapons[i];
    }
    delete[] weapons;
    delete[] survivors;
}


bool Camp::addSurvivor(Survivor *survivor){
    if (survivor == nullptr) {
        return false;
    }

    if(this -> numberOfSurvivors >= this ->arraySize) {
        return false;
        
    }
    
        
    for (int i = 0; i < numberOfSurvivors; i++){
        if(survivors[i]->getName() == survivor->getName()){
            cout << "That survivor is already in the camp\n";
            return false;
        }
    }
    this->numberOfSurvivors += 1;
    cout << "added survivor" << survivor->getName() << "\n";
   // cout << "\n" << numberOfSurvivors;
    survivors[numberOfSurvivors - 1] = survivor;
    cout << "Total survivors in camp: " << numberOfSurvivors << "\n";


    return true;
}


void Camp::removeSurvivor(string id){
    this->numberOfSurvivors -= 1;


}
bool Camp::hasSurvivor(string id){
    return false;
}

Survivor* Camp::getSurvivor(string id){

    cout << "What survivor are you looking for?: ";
    cin >> id;
    for (int i = 0; i < numberOfSurvivors; i++){
        if(survivors[i]->getName() == id){
            cout << "Found survivor: " << survivors[i]->getName() << "\n";
           
            return survivors[i];
        }
    }
    cout << "Survivor not found\n"; //vibe coded it just gave me this automaticly and i dont know how to turn it off

    return nullptr;


};

void Camp::printSurvivors(){
    cout << "Survivors in camp: \n";
    for (int i = 0; i < numberOfSurvivors; i++){
        cout << survivors[i]->getName() << "\n";
        cout << survivors[i]->showStats() << "\n";

        cout << "\n";
    }
    cout << "Total survivors in camp: " << numberOfSurvivors << "\n";
}


bool Camp::addWeapon(Weapon * weapon){
    if (weapon == nullptr) {
        return false;
    }

    if(this -> numberOfWeapons >= this ->weaponArraySize) {
        int newArraySize = this->weaponArraySize * 2;
        Weapon **newWeapons = new Weapon*[newArraySize];
        for (int i = 0; i < this->numberOfWeapons; i++) {
            newWeapons[i] = this->weapons[i];
        }
        delete[] this->weapons;
        this->weapons = newWeapons;
        this->weaponArraySize = newArraySize;
    }
    
    this->weapons[this->numberOfWeapons] = new Weapon(*weapon);
    this->numberOfWeapons += 1;
    cout << "Stored " << weapon->getWeaponID() << " in the camp.\n";
    return true;

}

void Camp::printWeapons(){
    if (numberOfWeapons == 0) {
        cout << "No weapons are stored in the camp.\n";
        return;
    }

    cout << "Weapons stored in the camp:\n";
    for (int i = 0; i < numberOfWeapons; i++) {
        cout << i + 1 << ". " << weapons[i]->getWeaponID()
             << " (damage: " << weapons[i]->getDamage() << ")\n";
    }
}



void Camp::hasWeapon(string id){

    cout << "looking if weapon: " << id << "...\n";

    
}


void Camp::giveWeapon(string id, string weapon){

    printWeapons();
    cout << "what survivor will take the weapon: ";
    cin >> id;

    for (int i = 0; i < numberOfSurvivors; i++){
        if(survivors[i]->getName() == id){
            for (int weaponIndex = 0; weaponIndex < numberOfWeapons; weaponIndex++) {
                if (weapons[weaponIndex]->getWeaponID() == weapon) {
                    Weapon *selectedWeapon = weapons[weaponIndex];
                    for (int j = weaponIndex + 1; j < numberOfWeapons; j++) {
                        weapons[j - 1] = weapons[j];
                    }
                    numberOfWeapons -= 1;

                    survivors[i]->equipWeapon(selectedWeapon, this);
                    delete selectedWeapon;
                    return;
                }
            }
            cout << "That weapon is not stored in the camp.\n";
            return;
        }
    }

    cout << "Survivor not found\n";
}








void Camp::useSurvivor(string id){
//Combat with a single zombie
    cout << "What survivor is fighting: ";
    cin >> id;
    for (int i = 0; i < numberOfSurvivors; i++){
        if(survivors[i]->getName() == id){
            cout << "Using survivor: " << survivors[i]->getName() << "\n";
            survivors[i]->removeHealth();
            survivors[i]->isAlive();
            return;
        }
    }
    cout << "Survivor not found\n"; //vibe coded it just gave me this automaticly and i dont know how to turn it off

}







void Camp::addSupplies(int amount){
    this->supplies +=amount;
}

int Camp::getSupplies(){
    cout << "Total supplies in camp: " << this->supplies << "\n";
    return this->supplies;
}       