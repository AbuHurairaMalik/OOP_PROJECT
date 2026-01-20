#include <iostream>
#include"Report.h"
#include "Player.h"
#include "Item.h"
#include "Inventory.h"
#include"GameMap.h"
#include"Treasure.h"
#include"Battle.h"
#include <fstream>



using namespace std;


int main() {
    
    

    cout << "\t\t\t\t\t|*---------------*--------------*|" << endl;
    cout << "\t\t\t\t\t|---------<|WELCOME TO|>---------|" << endl;
    cout << "\t\t\t\t\t|------<|LEGENDS OF VALOR|>------|" << endl;
    cout << "\t\t\t\t\t|*-------------------------------|" << endl;

    Player P1;

    char Choice;
    cout << "\t\t\t\t\t|*---------------*--------------*|" << endl;
    cout << "\t\t\t\t\t| *---[Do you want  to load]---* |" << endl;
    cout << "\t\t\t\t\t|  *--[previous game? (y/n)]--*  |" << endl;
    cout << "\t\t\t\t\t|*------------------------------*|" << endl;
    cout << "\t\t\t\t\t";
    cin >> Choice;
    if (Choice == 'y' || Choice == 'Y') {
        P1.loadFromFile("Game.txt"); // ye Player P1 b yaha access nhi horha 
    }
   
    // Inventory Create
    inventory inv;

    //inv.addItem(new potion("Health Potion",  "Restores 50 HP",50));
    //inv.addItem(new weapon("Fire Sword",  "Burns the enemy",100));
    //inv.addItem(new armor("Dragon Shield", "Blocks fire damage",70));
    //inv.showInventory();
   
    // GameMap Create
    gameMap map;
    map.showCurrentLocation();
    string direction;
    char choice;
    do {
        cout << "\t\t\t\t\t -----------------------------------------" << endl;
        cout << "\t\t\t\t\t|           |               |             |" << endl;
        cout << "\t\t\t\t\t| Town      | Forest        | River       |" << endl;
        cout << "\t\t\t\t\t|           |               |             |" << endl;
        cout << "\t\t\t\t\t -----------------------------------------" << endl;
        cout << "\t\t\t\t\t|           |               |             |" << endl;
        cout << "\t\t\t\t\t| Cave      | Desert        | Swamp       |" << endl;
        cout << "\t\t\t\t\t|           |               |             |" << endl;
        cout << "\t\t\t\t\t -----------------------------------------" << endl;
        cout << "\t\t\t\t\t|           |               |             |" << endl;
        cout << "\t\t\t\t\t| Mountains | Village       | Ruins       |" << endl;
        cout << "\t\t\t\t\t|           |               |             |" << endl;
        cout << "\t\t\t\t\t -----------------------------------------" << endl << endl;
        cout << "\t\t\t\t\t In which direction do you want to move? (North/South/East/West)" << endl;
        cout << "\t\t\t\t\t Enter direction: ";
        cin >> direction;


        map.movePlayer(P1,direction,inv);


        cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
        cout << "\t\t\t\t\t Do you want to move again? (y/n) " << endl;
        cout << "\t\t\t\t\t|*-------------------------------*|" << endl;
        cout << "\t\t\t\t\t";
        cin >> choice;


    } while (choice == 'y' || choice == 'Y');  

    int reportChoice;
    do {
        Report::showReportMenu();
        cout << "\t\t\t\t\t";
        cin >> reportChoice;

        switch (reportChoice) {
        case 1:
            Report::saveFinalReport(inv);
            break;
        case 2:
            Report::loadSavedReport();
            break;
        case 3:

            cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
            cout << "\t\t\t\t\t Returning to main menu..." << endl;
            cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;

            break;
        default:

            cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
            cout << "\t\t\t\t\t Invalid choice! Try again." << endl;
            cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;

        }
    } while (reportChoice != 3);
   


    P1.saveToFile("Game.txt");

    return 0;
}


///////////////////////////////////////[Test Player files]//////////////////////////////////////////////////////////////
//#include"Player.h"
//using namespace std;
//
//int main() {
//	   //While 
//		cout << "\t\t\t\t\t==========|WELCOME TO|==========" << endl;
//		cout << "\t\t\t\t\t=======|LEGENDS OF VALOR|=======" << endl;
//		string playerName, classType;
//		cout << "\t\t\t\t\tEnter the player's name" << endl;
//		cout << "\t\t\t\t\t";
//		cin >> playerName;
//		cout << "\t\t\t\t\tEnter the class type" << endl;
//		cout << "\t\t\t\t\t1.Warrior" << endl;//
//		cout << "\t\t\t\t\t2.Mage" << endl;//
//		cout << "\t\t\t\t\t3.Rogue" << endl;//
//		cout << "\t\t\t\t\t";
//		cin >> classType;
//		if (classType != "Warrior" && classType != "Mage" && classType != "Rogue") {
//			cout << "\t\t\t\t\t=======|Invalid Class Type|=======" << endl;
//			return 0;
//		}
//		
//	    Player P1(playerName, classType);
//		
//		P1.showStats();
//
//		P1.gainXP(120); // test XP gain
//		P1.heal(20);    // test healing
//		P1.showStats();  //
//
//		cout << "\t\t\t\t\tTotal players: " << Player::getPlayerCount() << endl;
//		
//	
//	return 0;
//}
///////////////////////////////////////////////////////////////////////////////////////


////////////////////////////////////////////Test item and inventory ///////////////////////////////////////////
 //cout << "\t\t\t\t\t==========|WELCOME TO|==========" << endl;
    //cout << "\t\t\t\t\t=======|LEGENDS OF VALOR|=======" << endl;

    //string playerName, classType;
    //cout << "\t\t\t\t\tEnter the player's name: ";
    //cin >> playerName;

    //cout << "\t\t\t\t\tEnter the class type (Warrior/Mage/Rogue): ";
    //cin >> classType;

    //// Class Type Validity Check
    //if (classType != "Warrior" && classType != "Mage" && classType != "Rogue") {
    //    cout << "\t\t\t\t\tInvalid class type!" << endl;
    //    return 0;
    //}

    //// Player Create
    //Player P1(playerName, classType);
    //P1.showStats();

    //// Player gaining XP and healing
    //P1.gainXP(120);
    //P1.heal(20);
    //P1.showStats();

    //cout << "\t\t\t\t\tTotal players: " << Player::getPlayerCount() << endl;

    //// ===============================================
    ////           Inventory Test Start
    //// ===============================================

    //inventory inv;  // Inventory create karo

    //// Add Items
    //inv.addItem(new potion("Health Potion1",  "Restores 50 HP",50));
    //
    //inv.addItem(new potion("Health Potion2", "Restores 50 HP", 50));
    //inv.addItem(new potion("Health Potion3", "Restores 50 HP", 50));

    //// Show Inventory
    //inv.showInventory();

    //// Remove an Item
    //inv.removeItem("Health Potion1");//Remove by name 

    //// Show Inventory Again
    //inv.showInventory();




 //////////////////////////////////Test GameMap////////////////////////////////////////
 // 
 // 
    //cout << "\t\t\t\t\t==========|WELCOME TO|==========" << endl;
    //cout << "\t\t\t\t\t=======|LEGENDS OF VALOR|=======" << endl;

    //string playerName, classType;
    //cout << "\t\t\t\t\tEnter the player's name: ";
    //cin >> playerName;

    //cout << "\t\t\t\t\tEnter the class type (Warrior/Mage/Rogue): ";
    //cin >> classType;

    //if (classType != "Warrior" && classType != "Mage" && classType != "Rogue") {
    //    cout << "\t\t\t\t\tInvalid class type!" << endl;
    //    return 0;
    //}

    //// Create player
    //Player P1(playerName, classType);
    //P1.showStats();

    //// Inventory Testing
    //inventory inv;
    //inv.addItem(new potion("Health Potion", "Restores 50 HP",50));
    //inv.addItem(new weapon("Fire Sword", "Burns the enemy",100));
    //inv.addItem(new armor("Dragon Shield", "Blocks fire damage",70));
    //inv.showInventory();

    //// ======= GameMap Testing ========
    //gameMap map;
    //map.showCurrentLocation();

    //string direction;
    //char choice;

    //do {
    //    cout << "\n\t\t\t\t\tWhich direction do you want to move? (North/South/East/West)" << endl;
    //    cout << "\t\t\t\t\tEnter direction: ";
    //    cin >> direction;

    //    map.movePlayer(direction);

    //    cout << "\n\t\t\t\t\tDo you want to move again? (y/n): ";
    //    cin >> choice;
    //} while (choice == 'y' || choice == 'Y');

    //cout << "\n\t\t\t\t\tExiting the Map Exploration..." << endl;
    //cout << "\t\t\t\t\tThanks for playing Legends of Valor!" << endl;
