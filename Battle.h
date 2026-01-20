#pragma once
#ifndef BATTLE_H
#define BATTLE_H
#include"Player.h"
#include"Enemy.h"
#include"Inventory.h"

void startBattle(Player& player, Enemy& enmy, inventory & inv);

void FinalReportBattle();

#endif