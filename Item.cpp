#include "Game.h"
#include "Item.h"
//#include "Camp.h"
#include <iostream>

Item::Item(char id, std::string name) {
    this->id = id;
    this->name = name;
}

char Item::getId() {
    return this->id;
}

std::string Item::getName() {
    return this->name;
}

std::string Item::getNameFromId(char id, Camp *camp) {

    
    if(id == 'b') {
        return "bullet";
    }
    if(id == 's') {
        if (camp != nullptr) {
            camp->addSupplies(5);
        }
        return "supplies";


    } if(id == 'g') {

        return "gun";
    } if(id == 'z') {
    if (camp != nullptr) {
            camp->useSurvivor("");
        }
        return "zombie";
    

    } if(id == 'a') {


        return "first aid";

    } else {
        return "N/A";
    }
}