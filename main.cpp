//#include "Survivor.h"
#include "Weapon.h"
//#include "Player.h"
//#include "Room.h"
//#include "Item.h"
#include <cstdlib>
#include <ctime>
#include "Game.h"

#include <iostream>

using namespace std;



int main(){
    

    Game start;

for(int i = 0; i < 2; i++){
    start.createSurvivor();
    //start.get("");
    start.show();

   start.loadMap();
    
}

    




/*
    srand(static_cast<unsigned int>(time(0)));

   // Survivor testSurvivor;
    //Survivor testSurvivor2;

    Camp survivorCamp;
    
    testSurvivor.setName();
    survivorCamp.addSurvivor(&testSurvivor);

   // testSurvivor.getStats();
   // testSurvivor.getName();

    testSurvivor2.setName();
   survivorCamp.addSurvivor(&testSurvivor2);

   // testSurvivor2.getStats();
   // testSurvivor2.getName();

   survivorCamp.printSurvivors();

    testSurvivor.removeHealth();
    testSurvivor.healHealth();


    testSurvivor.isAlive();


   


    survivorCamp.getSurvivor("");


    













    // When the program starts, it asks the user how big the map should be: a number of rows and a number of columns.
    int rows = 0;
    int columns = 0;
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
    Room room(columns, rows, &player, &survivorCamp);

    Item bullet('b', "bullet");
    room.placeItem(&bullet, 2,2);
    Item firstaid('a', "first aid");
    room.placeItem(&firstaid, 2,2);


    Item gun('g', "gun");
    room.placeItem(&gun, 5,7);



   

    bool isRunning = true;
    while(isRunning) { // main game loop

        room.draw();
        player.printInventory();
        
        char input;
        cout << endl << endl << "Please use the wasd keys to move or press q to quit: ";
        cin >> input;

        if(input == 'q') {
            
            survivorCamp.getSurvivor("");

            isRunning = false;
        
        }
        if(testSurvivor.isAlive() == false) {
            isRunning = false;
        
        }
        
        else {
            player.move(input, &room);
        }

    }
    
*/




    return 0;
}