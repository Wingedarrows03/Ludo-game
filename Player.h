#ifndef PLAYER_H
#define PLAYER_H

#include <bits/stdc++.h>
#include "Token.h"

class Player
{
public:
    Player(int id);

    int getId() const;
    std::vector<Token> &getTokens();
    bool hasWon() const;

private:
    int playerId;
    std::vector<Token> tokens;
};

#endif
