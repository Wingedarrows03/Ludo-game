#include "Token.h"

Token::Token()
{
    position = -1;
    state = TokenState::HOME;
}

bool Token::canMove(int diceValue) const
{

    if (state == TokenState::FINISHED)
    {
        return false;
    }

    if (state == TokenState::HOME)
    {
        return diceValue == 6;
    }

    if (position + diceValue > 56)
    {
        return false;
    }

    return true;
}

void Token::move(int diceValue)
{
    if (!canMove(diceValue))
    {
        return;
    }

    if (state == TokenState::HOME && diceValue == 6)
    {
        position = 0;
        state = TokenState::ACTIVE;
        return;
    }

    position += diceValue;

    if (position == 56)
    {
        state = TokenState::FINISHED;
    }
}

int Token::getPosition() const
{
    return position;
}

TokenState Token::getState() const
{
    return state;
}

void Token::reset()
{
    position = -1;
    state = TokenState::HOME;
}
