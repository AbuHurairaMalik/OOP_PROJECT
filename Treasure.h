#pragma once
#ifndef TREASURE_H
#define TREASURE_H
#include"Item.h"
#include "Inventory.h"

void secretReport();

class Treasure {
public:

	Treasure();
	item* generateLoot();// Randomly ek loot item create kare
	void giveLootToInventory(inventory& inv  );// Inventory me add kare

	
    
};

#endif
