#include <iostream>

#ifndef ITEM_H
#define ITEM_H

class Camp;
class Survivor;

class Item {
    private:
        char id;
        std::string name;
    public:
        static std::string getNameFromId(char id, Camp *camp, Survivor *selectedSurvivor);
        Item(char id, std::string name);
        char getId();
        std::string getName();
        std::string choose(Camp * camp);

};

#endif