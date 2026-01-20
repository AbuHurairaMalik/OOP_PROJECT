#include"GameMap.h"
#include"Enemy.h"
#include"Battle.h"
#include"Treasure.h"
#include"Player.h"
#include"Inventory.h"
#include<iostream>
#include<cstdlib>//For rand()
#include<ctime> // For time()
using namespace std;

gameMap::gameMap() {

	

//Jese hi gameMape ka obj bane ga 
//constructor call hoga or---------->GameMap banay ge 

	map[0][0] = "Town";
	map[0][1] = "Forest";
	map[0][2] = "River";

	map[1][0] = "Cave";
	map[1][1] = "Desert";
	map[1][2] = "Swamp";

	map[2][0] = "Mountains";
	map[2][1] = "Village";
	map[2][2] = "Ruins";

	//starting Position

	playerX = 0;//Vertical Axis
	playerY = 0;//Horizontal Axis

	//srand(time(0)); //Random Number generator 

	srand(static_cast<unsigned int>(time(0)));

}

void gameMap::showCurrentLocation()const {
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	cout << "\t\t\t\t\t Current Position : " << map[playerX][playerY] << endl;
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;

}
//Movement of the Player 
void gameMap::movePlayer(Player & P1, string direction , inventory &inv ) {

	if (direction == "North" || direction == "north") {
		if (playerX > 0) {
			playerX--;
			cout << "\t\t\t\t\tSuccessfully Move --(toward)--> North " << endl;
			showCurrentLocation();
			randomEvent(P1,inv);   //Achaanak koi enmy lage k liye 
		}
		else {
			cout << "\t\t\t\t\t|----------<|(Move Not Possible)|>----------|" << endl;
			cout << "\t\t\t\t\t|-----<|(You are standing at boundary)|>----|" << endl;

		}
	}
	else if (direction == "South" || direction == "south") {
		if (playerX < rows-1) {
			playerX++;
			cout << "\t\t\t\t\tSuccessfully Move --(toward)--> South " << endl;
			showCurrentLocation();
			randomEvent(P1,inv);//Achaanak koi enmy lage k liye 
		}
		else {
			cout << "\t\t\t\t\t|----------<|(Move Not Possible)|>----------|" << endl;
			cout << "\t\t\t\t\t|-----<|(You are standing at boundary)|>----|" << endl;

		}
	}
	else if (direction == "East" || direction == "east") {
		if (playerY<cols-1) {
			playerY++;
			cout << "\t\t\t\t\tSuccessfully Move --(toward)--> East " << endl;
			showCurrentLocation();
			randomEvent(P1,inv);//Achaanak koi enmy lage k liye 
		}
		else {

			cout << "\t\t\t\t\t|----------<|(Move Not Possible)|>----------|" << endl;
			cout << "\t\t\t\t\t|-----<|(You are standing at boundary)|>----|" << endl;

		}

	}
	else if (direction == "West" || direction == "west") {

		if (playerY>0) {
			playerY--;
			cout << "\t\t\t\t\tSuccessfully Move --(toward)--> West " << endl;
			showCurrentLocation();
			randomEvent(P1,inv);//Achaanak koi enmy lage k liye 
		}
		else {

			cout << "\t\t\t\t\t|----------<|(Move Not Possible)|>----------|" << endl;
			cout << "\t\t\t\t\t|-----<|(You are standing at boundary)|>----|" << endl;

		}
	}
	else {

		    cout << "\t\t\t\t\t|----------<|(Invalid Direction)|>----------|" << endl;
		
			
	}
}

void gameMap::randomEvent(Player & P1, inventory &inv)const {

	int chance = rand() % 100; // jo number ayga uska 100 se mod lege to 0 se 99 tak koi number chance k varable ko assign ho jay ga
	if (chance < 30) {
		cout << "\t\t\t\t\t Wild Enemy Appear" << endl;// Wild Enemy: Achaanak koi dushman samne aa gaya, larna padega.

		///test 
		Enemy enemy("Wild Goblin", 100, 20);//Name ,Health,AttackPower
		enemy.showEnemyStatus();//Enemy stats show kere ga

       
		
		

		//Player P1;
		//ab P1 Access horhaa he 

		 // Is Player ka issue he ye yaha per nya P1 ban rha he 
		// How to overcome this ?
		 
		 
		
		//  Player P1(playerName, classType);

		P1.showStats();

		startBattle(P1, enemy, inv);//pass Player and enemy to start fight
		 
		

	}
	else if (chance < 60) {

		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
		cout << "\t\t\t\t\t|---------[Hidden Treasure]-------|" << endl;//Hidden Treasure: Chhupa hua khazana mil gaya, reward ya item milega
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;

		////Test
		Treasure treasure;
		//inventory inv;
		treasure.giveLootToInventory(inv);  // Treasure loot directly inventory me add  


	}
	else {
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
		cout << "\t\t\t\t\t|---------[Peaceful Area]---------|" << endl;
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	}

}