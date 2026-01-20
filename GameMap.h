#pragma once

#ifndef GAMEMAP_H
#define GAMEMAP_H
#include<iostream>
#include<string>
#include "Player.h"
#include"Inventory.h"
using namespace std;

class gameMap {
private:
	static const int rows = 3;
	static const int cols = 3;

	string map[rows][cols];
	int playerX, playerY;

 public:
	gameMap();

	void showCurrentLocation() const;
	void movePlayer(Player&,string direction,inventory &);
	void randomEvent(Player&,inventory &)const;

	
};

#endif
