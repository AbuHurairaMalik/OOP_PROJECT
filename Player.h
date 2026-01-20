#pragma once

#ifndef PLAYER_H
#define PLAYER_H

// Classes + Functions ki declarations 
#include"Inventory.h"
#include<iostream>
#include<string>

using namespace std;
void xp_report();
//Class Name Start---->Capital Letter se or Variable ka name small letter se

class Player {
private://class by default b private hi hoti he 
	string playerName;
    string classType;
    int health;
 
    int level;
    int experience;
    static int playerCount;  // static member
    int goldCoins = 5;
    int DefensePower = 5;
public:
    // Constructor
    //Chunka unho ne kaha he k jab game start ho to start me name + class type btay ....
    
    Player();

    int defense();



    // Copy Constructor
   
    Player(const Player& other);

    // Member Functions
    void showStats() const;//Jo uska status show kre ga or mistake se b me usko na cardu is se bachne k liye const kiya , ka kahi galti se b function function obj ko modify na ker de
    void gainXP(int xp, inventory &inv); //Jab player fight kere ga to us se kuch experience gain kere ga-----> XP
    void heal(int amount);//  player ki sehat berne k liye 
    int getHealth()const;//Health Getter 


    void shop(int & );

    void takeDamage(int amount,inventory &inv );//Damage Amount



    


   // void restore_health(int &hp);






    // Const Accessors
    string getName() const;// Name dikhane k liye 
    int getXP() const; // Experience show kerwane k liye 
    // Static Function
    static int getPlayerCount(); // kitne player he unka count  // Static is liye bnaya q k a hi use hoga copy nhi bane gi 
    void saveToFile(const string & Game )const; // Game ------> fileName  
    void loadFromFile(const string& Game);
    ~Player(); // Destructor, Automatically hi call ho jagy ga 

};

#endif

