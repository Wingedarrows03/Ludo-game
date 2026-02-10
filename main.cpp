#include <bits/stdc++.h>
#include "Game.h"

using namespace std;

int main()
{
    cout << "Welcome to the Ludo Game!\n";

    int numPlayers;
    cout << "Enter number of players (2-4): ";
    cin >> numPlayers;

    if (numPlayers < 2 || numPlayers > 4)
    {
        cout << "Invalid number of players. Please restart and enter a value between 2 and 4.\n";
        return 0;
    }

    Game game(numPlayers);
    game.startGame();

    cout << "Game Over. Thanks for playing!\n";
    return 0;
}
