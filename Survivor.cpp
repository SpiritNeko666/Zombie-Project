#include "Survivor.h"
#include <iostream>
#include "Weapon.h"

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
        this->weapon = "";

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
    
void Survivor::showStats(){
cout << "\nSurvivor name: " << name;
cout << "\nSurvivor skill: " << stats;
cout << "\nSurvivor max Health: " << maxHealth;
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

    currentHealth = currentHealth - 20 + stats; 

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


void Survivor::addWeapon(string name){
    if (weapon == ""){

        this->weapon = name;
    }else{
        cout << "survivor has weapon";
    }
    
}

string getWeapon();

string getId();





bool hasWeapon();

void setId();


void setStats();
void setHealth();