#include "service/Game.h"
#include "model/Player.h"
#include <iostream>
#include <string>

using namespace std;

int main() {
    srand(time(0));
    int boardSize;
    cout << "Enter the board size : ";
    if (!(cin >> boardSize)) {
        return 1;
    }

    int noOfSnakes;
    cout << "Enter the number of snakes : ";
    if (!(cin >> noOfSnakes)) {
        return 1;
    }

    int noOfLadders;
    cout << "Enter the number of ladders : ";
    if (!(cin >> noOfLadders)) {
        return 1;
    }

    int noOfPlayers;
    cout << "Enter the number of players : ";
    if (!(cin >> noOfPlayers)) {
        return 1;
    }

    int noOfDice;
    cout << "Enter the number of Dice : ";
    if (!(cin >> noOfDice)) {
        return 1;
    }

    Game game(boardSize, noOfLadders, noOfSnakes, noOfDice);

    for (int i = 0; i < noOfPlayers; i++) {
        cout << "Enter the name of player " << (i + 1) << " : ";
        string name;
        cin >> name;
        Player* player = new Player(name);
        game.addPlayer(player);
    }

    game.startGame();
    return 0;
}
