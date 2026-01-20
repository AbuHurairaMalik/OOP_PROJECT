#include<iostream>
#include"Player.h"
#include"Enemy.h"
using namespace std;

Enemy::Enemy(string eName, int hl, int atPow):enemyName(eName),health(hl),attackPower(atPow) {}

void Enemy::showEnemyStatus()const {//Show Enemy Stats 
	cout << endl;
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	cout << "\t\t\t\t\t|<=======<[Enemy STATS]>=========>|" << endl;
	cout << "\t\t\t\t\t|*-------------------------------*|" << endl;
	cout << "\t\t\t\t\t Enemy Name : " << enemyName<<endl;
	cout << "\t\t\t\t\t Health : " << health << endl;
	cout << "\t\t\t\t\t Attack Power : " << attackPower << endl;
  cout << "\n\t\t\t\t\t|<------------------------------->|" << endl;;

}

void Enemy::attackPlayer() {// Enemy----> attack----> Player 
	cout << "\t\t\t\t\t" << enemyName << " attacks Player ." << endl;


}

int Enemy::getAttackPower()const {// Enemy ka Attack Power return



	return attackPower;
}

void Enemy::takeDamage(int amount) {// Enemy health reduce when taking damage
	
	health -= amount;
	if (health < 0) { health = 0; }
}

bool Enemy::isAlive()const {
	return (health > 0);//ager health > 0 hui to true return kere ga ager health < 0 false return kere ga 
}

string Enemy::getName()const   {  return enemyName;   }//Return ---->enemy name



