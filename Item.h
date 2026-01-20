#pragma once

#ifndef ITEM_H
#define ITEM_H

#include<iostream>
#include<string>
using namespace std;

//Base_Class============================//
class item {
	string itemName;
	string itemType;
	string description;//Chhoti si detail jo batati hai item kya kaam karta hai
public:
	item(string it_nm, string it_typ, string des);
	virtual void useItem();// virtual = har derived class apna useItem define karegi
	void showDetails() const;
	string getItemName() const;
	string getItemType() const;

	virtual ~item();//Virtual Destructor

};
//Potion--->Dawa ya jadoo wali cheez jo health ya mana badhati hai
class potion:public item {
private :
	int healAmount;//healAmount ----->Kitni health wapas milegi jab potion use karein (e.g., 50 HP)

public:
	potion(string it_nm, string des, int hl_amt);

	void useItem() override;
	




};

class weapon:public item {
private:
	int attackPower;
public:
	weapon(string it_nm, string des, int atkP);
	void useItem() override;
};
//Armor ---->Protection ka samaan, jaise shield ya helmet jo damage ko kam karta hai
class armor:public item {
private:
	int defensePoint;
public:

	armor(string it_nm, string it_des, int defP);
	void useItem() override;

};




#endif