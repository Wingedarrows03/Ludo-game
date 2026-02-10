#include "Player.h"

Player::Player(int id)
{
    playerId = id;

    for (int i = 0; i < 4; i++)
    {
        tokens.push_back(Token());
    }
}

int Player::getId() const
{
    return playerId;
}

std::vector<Token> &Player::getTokens()
{
    return tokens;
}

bool Player::hasWon() const
{
    for (const Token &token : tokens)
    {
        if (token.getState() != TokenState::FINISHED)
        {
            return false;
        }
    }
    return true;
}
