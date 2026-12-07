#include "Zombies.h"
#include "Survivor.h"

Zombies::Zombies(char id, string name) : id(id), name(name) {
}

char Zombies::getId() {
    return id;
}

string Zombies::getName() {
    return name;
}

void Zombies::attack(Survivor *survivor) {
    if (survivor != nullptr) {
        survivor->removeHealth();
    }
}
