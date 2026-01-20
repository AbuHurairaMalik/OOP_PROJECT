#include"Item.h"
#include<iostream>
using namespace std;

//initializer list 
item::item(string it_nm, string it_typ, string des):itemName(it_nm),itemType(it_typ),description(des) {}

void item::useItem() {cout << "\t\t\t\t\t Using Items : "<<itemName << endl;}

void item::showDetails() const {
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	cout << "\t\t\t\t\t|---------[Item Details]----------|"<< endl;
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	cout << "\t\t\t\t\t Name : " << itemName << endl;
	cout << "\t\t\t\t\t Type : " << itemType << endl;
	cout << "\t\t\t\t\t Description : " << description << endl;

}

string item::getItemName() const {return itemName;}
string item::getItemType()const { return itemType; }

item::~item() {   }
  
//------------------>point class

potion::potion(string it_nm, string des, int hl_amt) : item(it_nm, "potion", des), healAmount(hl_amt) {}

//override useItem

void potion::useItem() 
{

	cout << "\t\t\t\t\t Using potion : " << getItemName() << " Heals " << healAmount << " HP )" << endl;

}


// ------------------------------>Weapon Class
weapon ::weapon(string it_nm,string des,int atkP ):item(it_nm,"Weapon",des),attackPower(atkP){}
//override useitem  
void weapon::useItem() {

	cout << "\t\t\t\t\t Using Weapon : " << getItemName() << " (Attack Power : "<<attackPower<<" )" << endl;

}


//-------------------------------->Armor............
armor::armor(string it_nm, string des, int defP):item(it_nm,"armor",des),defensePoint(defP) {}
//override useitem
void armor::useItem() {

	cout << "\t\t\t\t\t Using Armor : " << getItemName() << "Defence Points : " << defensePoint << endl; 

}

