#include "Board.h"

Board::Board()
{
}

bool Board::isValidMove(const Token &token, int diceValue) const
{

    return token.canMove(diceValue);
}

bool Board::isSafeCell(int position) const
{
    static std::set<int> safeCells = {0, 8, 13, 21, 26, 34, 39, 47};
    return safeCells.count(position) > 0;
}

void Board::handleCapture(Player &currentPlayer,
                          std::vector<Player> &players,
                          int newPosition)
{

    if (isSafeCell(newPosition))
    {
        return;
    }

    for (Player &player : players)
    {

        if (player.getId() == currentPlayer.getId())
        {
            continue;
        }

        for (Token &token : player.getTokens())
        {
            if (token.getState() == TokenState::ACTIVE &&
                token.getPosition() == newPosition)
            {
                // Capture: send token back to HOME
                token.reset();
            }
        }
    }
}
