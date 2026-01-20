#include"Treasure.h"
#include<iostream>
#include<cstdlib>//For rand()
#include<ctime>//For time()
using namespace std;

int secretFound = 0;

void secretReport() { cout << "\t\t\t\t\t Secret Fount : " << secretFound << endl; }

Treasure::Treasure() {  


	//srand(time(0)); // Causes warning 
	srand(static_cast<unsigned int>(time(nullptr)));//remove warnint 


}// Random number generator ko seed karte hain (Safe side)

item* Treasure::generateLoot() {//confusion


	int roll = rand() % 100;// Random number between 0 to 99
	if (roll < 50) { //to make 50% probability
		//common Loot-Potion 
		return new potion("Health Potion", "Restores 50% HP", 100);
	}
	else if (roll < 80) {//to make 30% probability 
		//Common loot-weapon 
		return new weapon("Ice Blade", "Freezes the enemy", 120);
		
	}
	else {
		//Rare Loot_Armor 
		return new armor("Shadow Cloak", "Increases evasion and defense",90);//confusion
	}


}

//Loot ko inventory me add kerwana 
void Treasure::giveLootToInventory(inventory& inv) {//confusion
	item* loot = generateLoot();//confusion
	cout << "\t\t\t\t\t You looted a " << loot->getItemName() << endl;

	secretFound++;

	inv.addItem(loot);

}