#ifndef GAME_H
#define GAME_H

#include <bits/stdc++.h>
#include "Player.h"
#include "Board.h"
#include "Dice.h"

class Game
{
public:
    Game(int players);
    void startGame();

private:
    std::vector<Player> players;
    Board board;
    Dice dice;

    int totalPlayers;
    int currentPlayerIndex;

    void switchTurn();
};

#endif
