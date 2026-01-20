#pragma once
#ifndef ENEMY_H
#define ENEMY_H
#include<iostream>

#include<string>
using namespace std;

class Enemy {
private:
	string enemyName;
	int health,attackPower;
public:

	Enemy(string eName,int hl,int atPow);
	void showEnemyStatus()const;
	void attackPlayer();
	int getAttackPower()const;
	void takeDamage(int amount);
	bool isAlive()const;
	string getName()const;

};


#endif
