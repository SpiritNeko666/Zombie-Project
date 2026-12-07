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
std::string Item::choose(Camp * camp){
Survivor *s = camp->getSurvivor("s");
return "";
}

std::string Item::getNameFromId(char id, Camp *camp, Survivor *selectedSurvivor) {
    if(id == 'b') {
        selectedSurvivor->addWeapon("baseball bat");
        return "bat";
    }
    if(id == 's') {
        if (camp != nullptr) {
            camp->addSupplies(5);
        }
        return "supplies";


    } if(id == 'g') {

        return "gun";
    } if(id == 'z') {
    if (selectedSurvivor != nullptr) {
            selectedSurvivor->removeHealth();

            //camp->useSurvivor(""); //old function that also works
        }
        return "";
    

    } if(id == 'a') {


        return "first aid";

    } else {
        return "N/A";
    }
}