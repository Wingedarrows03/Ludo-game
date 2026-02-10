#include "Game.h"
#include "Dice.h"
#include "Board.h"
#include "Player.h"

using namespace std;

Game::Game(int players)
{
    totalPlayers = players;
    currentPlayerIndex = 0;

    for (int i = 0; i < totalPlayers; i++)
    {
        this->players.push_back(Player(i + 1));
    }
}

void Game::startGame()
{
    cout << "\nStarting Ludo with " << totalPlayers << " players.\n";

    while (true)
    {
        Player &currentPlayer = players[currentPlayerIndex];

        cout << "\n----------------------------------\n";
        cout << "Player " << currentPlayer.getId() << "'s turn\n";

        int diceValue = dice.roll();
        cout << "Dice rolled: " << diceValue << "\n";

        auto &tokens = currentPlayer.getTokens();

        for (size_t i = 0; i < tokens.size(); ++i)
        {
            cout << "Token " << i << ": ";
            if (tokens[i].getState() == TokenState::HOME)
                cout << "HOME\n";
            else if (tokens[i].getState() == TokenState::FINISHED)
                cout << "FINISHED\n";
            else
                cout << "Position " << tokens[i].getPosition() << "\n";
        }

        int choice;
        cout << "Choose token (0-3): ";
        cin >> choice;

        if (choice < 0 || choice >= 4)
        {
            cout << "Invalid choice. Turn skipped.\n";
            switchTurn();
            continue;
        }

        Token &selectedToken = tokens[choice];

        if (!board.isValidMove(selectedToken, diceValue))
        {
            cout << "Invalid move. Turn skipped.\n";
            switchTurn();
            continue;
        }

        selectedToken.move(diceValue);

        if (selectedToken.getState() == TokenState::ACTIVE)
        {
            board.handleCapture(currentPlayer, players,
                                selectedToken.getPosition());
        }

        if (currentPlayer.hasWon())
        {
            cout << "\n🎉 Player " << currentPlayer.getId() << " wins the game! 🎉\n";
            break;
        }

        if (diceValue != 6)
        {
            switchTurn();
        }
        else
        {
            cout << "Rolled a 6! Extra turn.\n";
        }
    }
}

void Game::switchTurn()
{
    currentPlayerIndex = (currentPlayerIndex + 1) % totalPlayers;
}
