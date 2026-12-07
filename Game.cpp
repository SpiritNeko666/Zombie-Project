#include <iostream>
#include "Game.h"
#include "Zombies.h"
//#include <random>
#include <cstdlib>
#include <ctime>
using namespace std;
    Camp survivorCamp;
    Weapon test;
    Survivor testSurvivor;
 Survivor testSurvivor2;
Game::Game(){
   
}


void Game::createSurvivor(){
    
    Survivor *newSurvivor = new Survivor;
    newSurvivor->setName();

    if (!survivorCamp.addSurvivor(newSurvivor)) {
        delete newSurvivor;
    }
}


string Game::get(string index){

    Survivor *s = survivorCamp.getSurvivor(index);
    

    
    return "";



}

int Game::show(){
    srand(static_cast<unsigned int>(time(0)));
    
    survivorCamp.printSurvivors();
    return 0;

}
int Game::loadMap(){

    cout << "Loading Map...\n\n";
    Survivor *selectedSurvivor = survivorCamp.getSurvivor(""); // chooses survivor for everything 
    if (selectedSurvivor == nullptr) {
        return 1;
    }

    // When the program starts, it asks the user how big the map should be: a number of rows and a number of columns.
    
    
    





    int rows = 10;
    int columns = 10;
    while(rows < 3 || columns < 3) {
        cout << "How many rows? ";
        cin >> rows;
        cout << "How many columns? ";
        cin >> columns;
        if(rows < 3 || columns < 3) {
            cout << "The map needs at least 3 rows and 3 columns." << endl;
        }
    }

    Player player;
    Room room(columns, rows, &player, &survivorCamp, selectedSurvivor);

    Zombies zombie('z', "zombie");
    room.placeZombie(&zombie, 4,2);
    Item firstaid('a', "first aid");
    room.placeItem(&firstaid, 2,2);


    Item supplies('s', "supplies");
    room.placeItem(&supplies, 5,7);
    Item bat('b', "bat");
    room.placeItem(&bat, 1,7);
    Item katana('k', "katana");
    room.placeItem(&katana, 2,7);

   

    bool isRunning = true;
    while(isRunning) { // main game loop

        room.draw();
        selectedSurvivor->showStats();
        player.printInventory();
        
        char input;
        cout << endl << endl << "Please use the wasd keys to move or press q to return to the camp: ";
        cin >> input;

        if(input == 'q') {
            
            isRunning = false;
        
        }
        
        
        else {
            player.move(input, &room);
        }

    }
    




    survivorCamp.getSupplies();
    survivorCamp.printWeapons();
    
    return 0;


}
        

Game::~Game(){

}