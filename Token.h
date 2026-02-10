#ifndef TOKEN_H
#define TOKEN_H

#include <bits/stdc++.h>

enum class TokenState
{
    HOME,
    ACTIVE,
    FINISHED
};

class Token
{
public:
    Token();

    bool canMove(int diceValue) const;
    void move(int diceValue);

    int getPosition() const;
    TokenState getState() const;

    void reset();

private:
    int position;
    TokenState state;
};

#endif
