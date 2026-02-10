#ifndef BOARD_H
#define BOARD_H

#include <bits/stdc++.h>
#include "Player.h"

class Board
{
public:
    Board();

    bool isValidMove(const Token &token, int diceValue) const;

    bool isSafeCell(int position) const;

    void handleCapture(Player &currentPlayer,
                       std::vector<Player> &players,
                       int newPosition);
};

#endif
