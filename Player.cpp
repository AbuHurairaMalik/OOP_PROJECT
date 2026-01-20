#include"Player.h"
#include"Inventory.h"
#include"Enemy.h"
#include"Battle.h"

#include<fstream>
#include<iostream>
//=================Jese hi game start ho gi name+classType set ho jay gi============================// 

int gain_xp = 0;
void xp_report() { 
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	cout << "\t\t\t\t\t Experience : " << gain_xp << " times ." << endl;
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;

}

int Player::playerCount = 0;
//initializer list ---> run befor the Constructors' body
Player::Player() : level(1), experience(0) {



	string pName;
	cout << endl;
	cout << "\t\t\t\t\t|*---------------*--------------*|" << endl;
	cout << "\t\t\t\t\t|*--[Enter the player's Name]--* |" << endl;
	cout << "\t\t\t\t\t|*-------------------------------|" << endl;
	cout << "\t\t\t\t\t";
	cin >> pName;
	playerName = pName;

	string cType;
	cout << "\n";
	cout << "\t\t\t\t\t|*---------------*--------------*|" << endl;
	cout << "\t\t\t\t\t|   *-[Enter the class type]-*   |"<<endl;
	cout << "\t\t\t\t\t| *--(Warrior / Mage / Rogue)--* |"<<endl;
	cout << "\t\t\t\t\t|*------------------------------*|" << endl;
	cout << "\t\t\t\t\t";
	cin >> cType;

	if ( cType != "Warrior" && cType != "Mage" && cType != "Rogue") {
		cout <<endl;
		cout << "\t\t\t\t\t|*---------------*--------------*|" << endl;
		cout << "\t\t\t\t\t|------[Invalid class type]------|" << endl;
		cout << "\t\t\t\t\t|*------------------------------*|" << endl;
		exit(0);
	}
	

	classType = cType;


	if (classType == "Warrior") {
		health = 100;
		//mana = 5;
	}
	else if (classType == "Mage") {
		health = 100;
		//mana = 5;
	}
	else if (classType == "Rogue") {
		health = 80;
		//mana = 5;
	}
	else {
		//option notAvailable classType print keru ya below 2 lines....... 
		cout << "\t\t\t\t\t|*---------------*--------------*|" << endl;
		cout << "\t\t\t\t\t|*----[Option not available]----*|" << endl;
		cout << "\t\t\t\t\t|*------------------------------*|" << endl;
		health = 100;
		//mana = 100;
	}

	//Jab b koi player bane ga uska name + ClassType set ker k uska count--->increase 
	cout << "\t\t\t\t\t|*---------------*--------------*|" << endl;
	cout << "\t\t\t\t\t| [Player Created Successfully]  |" << endl;
	cout << "\t\t\t\t\t|*------------------------------*|" << endl;
	playerCount++;
	cout << "\t\t\t\t\t| Player Count : " << getPlayerCount()<<"               |" << endl;
	cout << "\t\t\t\t\t| Name : " << playerName << "(" << classType << ")"<< "          |" << endl;
	cout << "\t\t\t\t\t|*------------------------------*|" << endl << endl << endl;
	



}

//=============Acha g , ab ager Player game me kisi point per destroy ho jata he 
//or wo usi point se again start chahta he to us k liye backup ki zrurat hogi with same name + classType isliye ab yaha per ham copy constructor use kere ge 
//Copy_Constructor
Player::Player(const Player& backup) {
	playerName = backup.playerName;
	classType = backup.classType;
	health = backup.health;
	//mana = backup.mana;
	level = backup.level;
	experience = backup.experience;
}

Player::~Player() {
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	cout << "\t\t\t\t\t Destroy : " << playerName << endl;//Ager destructor na b bnate to playerName byDefault destroy ho jan tha 
	cout << "\t\t\t\t\t|---------------------------------|" << endl;
	playerCount--;//But , Count by Defautl decrease nhi hona tha 
	//That's Why Destructor bna ker isko handel kiya 
}


void Player::showStats() const {
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	cout << "\t\t\t\t\t|<========<[PLAYER STATS]>=======>|" << endl;
	cout << "\t\t\t\t\t|---------------------------------|" << endl;
	cout << "\t\t\t\t\t Name : " << playerName << endl;
	cout << "\t\t\t\t\t Class : " << classType << endl;
	cout << "\t\t\t\t\t Health : " << health << endl;
	cout << "\t\t\t\t\t Gold Coins : " << goldCoins << endl;
	cout << "\t\t\t\t\t Level : " << level << endl;
	cout << "\t\t\t\t\t XP : " << experience << endl;
	cout << "\t\t\t\t\t|<================================>|" << endl;;

}

void Player::gainXP(int xp, inventory &inv) {

	experience += xp;//jitni XP gain ki usko experience me add kiya 

	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	cout << "\t\t\t\t\t The Player--> " << playerName << " gain "<< xp<<" XP" << endl;
	cout << "\t\t\t\t\t You Got 5 Gold Coins ." << endl;
	cout << "\t\t\t\t\t|---------------------------------|" << endl;
	goldCoins += 5;

	gain_xp++;

	if (experience >= 100) {//Ager experience 100 ka = ya > ho gya to 1 Level up kerdena 
		level++;
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
		cout << "\t\t\t\t\t|--------[Level Increases]--------|" << endl;
		cout << "\t\t\t\t\t|---------------------------------|" << endl;
		experience -= 100; // Chunkay jab Player new level per chala jay ga to us k liye uska experience be dubara se start hoga
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
		cout << "\t\t\t\t\t Player : " << playerName << " leveled upto " << level<< endl;
		cout << "\t\t\t\t\t|---------------------------------|" << endl;

	}

	if (level >= 3) {
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
		cout << "\t\t\t\t\t|-------[Boss fight unlock]-------|" << endl;
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
		Enemy boss("Dragan", 100, 40);
		startBattle(*this, boss,inv);//*this ----> current Player object , boss ----->Enemy object 

	}

}

void Player::heal(int amount) {

	health += amount;//Increase health by amount 
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	cout << "\t\t\t\t\t Player----> " << playerName << " healed for " << amount << " points" << endl;
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;

}

string Player:: getName() const {return playerName;} //return -----> Player ka name
int Player::getXP() const { return experience; } //return ------> Player ka experience 
int Player::getPlayerCount() { return playerCount; } //return -----> no. of players 

int Player::getHealth()const {
	return health;
}

int Player:: defense(){ 

	cout <<"\t\t\t\t\t "<< getName() << " defense for " << DefensePower << endl;

	return DefensePower;
}



void Player::takeDamage(int amount, inventory & inv) {
	amount = amount - defense();
	if (amount < 0) {
		amount = 0;
	}

	health -= amount;
	if (health <= 0) {
		
	   health = 0; 
	  
	  
		   inv.restore_health(health); //ye function inventory.h ka he is ko yaha se call kese keru GPT help me 
	  
		   shop(health);
		   


	}


	// Ager Player ki health 0 ho jay to 
	// Use item k function ko call ker k mana use ker k jo value aygi us ko heal() me pass kerwa ker health ko increase kerna he
	// GPT help kero isko kese keru ?

}

void Player:: shop(int &hp){ 
	char ch;
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	cout << "\t\t\t\t\t Do you want to visit Shop ?(y/n) ." << endl;
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	cin >> ch;
	if (ch == 'y' || ch == 'Y') {
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
		cout << "\t\t\t\t\t|----[Welcome to Energy Shop]-----|" << endl;
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
		cout << "\t\t\t\t\t Product list " << endl;
		cout << "\t\t\t\t\t 1-Energy Drink(Increase health 20%), Price : 2 Gold Coins " << endl;
		cout << "\t\t\t\t\t 2-Energy Dish(Increase health 10%),Price : 1 Gold Coins  " << endl;
		cout << "\t\t\t\t\t Enter 1 for Energy Drink or 2 for Energy Dish " << endl;

		int ch;
		cin >> ch;
		if (goldCoins > 0) {


			if (ch == 1) {
				int num;
				cout << "\t\t\t\t\t How Many Energy Drinks do you want to buy ? " << endl;
				cout << "\t\t\t\t\t You can buy 3 Energy Drinks at a time ." << endl;
				cin >> num;
				if (num < 0) { cout << "Can't be -ve " << endl; }
				if (num == 1) {

					if (goldCoins >= 2) {

						cout << "\t\t\t\t\tYou'r health increase 20% by Energy Drink ." << endl;
						hp += 20;
						goldCoins -= 2;

					}
					else {
						cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
						cout << "\t\t\t\t\t You have least coins " << endl;
						cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
					}
				}
				else if (num == 2) {

					if (goldCoins >= 4) {cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
						cout << "\t\t\t\t\tYou'r health increase 40% by Energy Drink ." << endl;
						hp += 40;
						goldCoins -= 4;
					}
					else {
						cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
						cout << "\t\t\t\t\t You have least coins " << endl;
						cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
					}

				}
				else if (num==3){ 

					if (goldCoins >= 6) {
							cout << "\t\t\t\t\tYou'r health increase 60% by Energy Drink ." << endl;
							hp += 60;
							goldCoins -= 6;
					}
					else {
						cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
						cout << "\t\t\t\t\t You have least coins " << endl;
						cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
					}

				}
				else {
					cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
					cout << "\t\t\t\t\t You can't Buy more than 3 " << endl;
					cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
				}
				




			}
			else if (ch == 2) {

				int num;
				cout << "\t\t\t\t\tHow Many Energy Dish do you want to buy ? " << endl;
				cout << "\t\t\t\t\tYou can buy 3 Energy Dishes at a time ." << endl;
				cin >> num;


				if (num == 1) {


					if (goldCoins >= 1) {

						cout << "\t\t\t\t\tYou'r health increase 10% by Energy Dish ." << endl;
						hp += 10;
						goldCoins -= 1;

					}
					else {
						cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
						cout << "\t\t\t\t\t You have least coins " << endl;
						cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
					}

				}
				else if (num == 2) {


					if (goldCoins >= 2) {

						cout << "\t\t\t\t\tYou'r health increase 20% by Energy Dish ." << endl;
						hp += 20;
						goldCoins -= 2;

					}
					else {
						cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
						cout << "\t\t\t\t\t You have least coins " << endl;
						cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
					}


				}
				else if (num == 3) {

					if (goldCoins >= 3) {
						cout << "\t\t\t\t\tYou'r health increase 30% by Energy Drink ." << endl;
						hp += 30;
						goldCoins -= 3;
					}
					else {
						cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
						cout << "\t\t\t\t\t You have least coins " << endl;
						cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
					}
				

			    }
				else {
					cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
					cout << "\t\t\t\t\t You can't Buy more than 3 " << endl;
					cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
			    } 



			}
		}
		else {
			cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
			cout << "\t\t\t\t\t Gold Coins : " << goldCoins << endl;
			cout << "\t\t\t\t\t You can't buy any thing ." << endl;
			cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
		}

	}

}



/*
void Player :: restore_health(int &hp) {
	cout << "Your health is " << hp << " HP " << endl;
	cout << "Do you want to use 1 mana point to restore 50% health ?(y/n) " << endl;
	char ch;
	cin >> ch;


	if (ch == 'y' || ch == 'Y') {
		
		hp += 50;
		cout << "Your 50% health------>restore" << endl;
	}

	//health potion jo item he us ko use ker k health ko 50% restore kerna chahiye tha

}
*/





void Player::saveToFile(const string& Game)const {
	ofstream toFile;
	toFile.open("Game.txt");
	if (toFile.is_open()) {
		toFile << playerName << endl;
		toFile << classType << endl;
		toFile << health << endl;
		//toFile << mana << endl;
		toFile << goldCoins << endl;
		toFile << experience << endl;
		toFile << level << endl;
		toFile.close();
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
		cout << "\t\t\t\t\t|-----[Game Save Successfully]----|" << endl;
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	}
	else {
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
		cout << "\t\t\t\t\t|------[File To Save Game]--------|" << endl;
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	}


}

void Player :: loadFromFile(const string & Game) {

	ifstream fromFile;
	fromFile.open("Game.txt");
	if (fromFile.is_open()) {
		getline(fromFile, playerName);
		getline(fromFile, classType);
		fromFile >> health;
		//fromFile >> mana;
		fromFile >> goldCoins;
		fromFile >> experience;
		fromFile >> level;
		fromFile.close();
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
		cout << "\t\t\t\t\t|-----[Game Load Successfully]----|" << endl;
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
		showStats();

	}
	else {
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
		cout << "\t\t\t\t\t|---------[Fail To Load]----------|" << endl;
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	}

}