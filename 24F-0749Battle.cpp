#include"Battle.h"
#include"Player.h"
#include"Inventory.h"
#include"Enemy.h"


#include<iostream>
using namespace std;

int battle_won=0;
int battle_loss = 0;
int killEnemy = 0;


//Start Battle 
void startBattle(Player& player,Enemy& enemy,inventory &inv ) {
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	cout << "\t\t\t\t\t|----------[Battle Start]---------|" << endl;
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;

	while (player.getHealth() > 0 && enemy.isAlive()) {

		cout << "\t\t\t\t\t Your Turn " << endl;
		cout << "\t\t\t\t\t You Attack the "<<enemy.getName() << endl;
		enemy.takeDamage(20);
		enemy.showEnemyStatus();

		if (!enemy.isAlive()) {//confusion 
			cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
			cout << "\t\t\t\t\t You defeated the Enemy " << enemy.getName() << endl;
			cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;

			killEnemy++;
			battle_won++;
			

			//jab player figth ker k jite ga to experience gain hoga 
			//yaha se Player ka object se call ker---->gainXP(int xp) ko call kerni chahiye 
			player.gainXP(50,inv);


			break;
		}

		cout << "\t\t\t\t\t Enemy Turn " << endl;
		enemy.attackPlayer();
		player.takeDamage(enemy.getAttackPower(), inv);//Enemy ne player per attack kiya
		player.showStats();

		if (player.getHealth() <= 0) {

			
			cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
			cout << "\t\t\t\t\t You were defeated by Enemy "<<enemy.getName() << endl;
			cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;

			battle_loss++;


			//Jab player fight ker k hare ga tab b experience gain hoga
			//player.gainXP(50,inv);

			break;
			exit(0);

		}

	}


	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	cout << "\t\t\t\t\t|---------[Battle Ends]-----------|" << endl;
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
}

void FinalReportBattle() {

	cout << "\t\t\t\t\t Battle Won :" << battle_won << endl;
	cout << "\t\t\t\t\t Kill Enemy : " << killEnemy << endl;
	cout << "\t\t\t\t\t Battle Loss : " << battle_loss << endl;

}