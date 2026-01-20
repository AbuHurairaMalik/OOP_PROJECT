#pragma once

#ifndef INVENTORY_H
#define INVENTORY_H
#include "Item.h"

const int maxItem=10;
void useItemReport();

class inventory {
	item* items[maxItem];
	int itemCount;
public:
	inventory();
	bool addItem(item* Iteam);
	bool removeItem(string name);
	void showInventory() const;

	 void  restore_health(int& hp);

	 //void useItemReport();

	~inventory();

};



#endif