#ifndef GAME_H
#define GAME_H

#include "../enums/ObstacleType.h"
#include "../factory/ObstacleFactory.h"
#include "../model/Board.h"
#include "../model/Dice.h"
#include "../model/Obstacle.h"
#include "../model/Player.h"
#include <deque>
#include <memory>
#include <random>
#include <iostream>

using namespace std;

class Game {
private:
    int boardSize;
    int noOfSnakes;
    int noOfLadders;
    int noOfDice;
    Board* board;
    deque<Player*> players;
    Dice* dice;

    void initBoardObstacles() {
        generateObstacles(noOfSnakes, ObstacleType::SNAKE);
        generateObstacles(noOfLadders, ObstacleType::LADDER);
    }

    void generateObstacles(int count, ObstacleType type) {
        int size = board->getSize();
        ObstacleFactory factory;

        while (count > 0) {
            int head = (rand() % (size - 2)) + 2;
            int tail = (rand() % (head - 1)) + 1;

            Obstacle* obstacle = factory.createObstacle(type, head, tail);
            if (board->addObstacle(obstacle)) {
                count--;
            }
        }
    }

public:
    Game(int boardSize, int noOfLadders, int noOfSnakes, int noOfDice) {
        this->boardSize = boardSize;
        this->noOfLadders = noOfLadders;
        this->noOfSnakes = noOfSnakes;
        this->noOfDice = noOfDice;

        board = new Board(boardSize);
        dice = new Dice(noOfDice);
        initBoardObstacles();
    }

    ~Game() {
        delete board;
        delete dice;
        for (Player* player : players) {
            delete player;
        }
    }

    void addPlayer(Player* player) {
        players.push_back(player);
    }

    void startGame() {
        board->printBoard(players);

        while (players.size() > 1) {
            Player* currPlayer = players.front();
            players.pop_front();
            cout << "-----------------------------------\n";

            int diceRoll = dice->roll();
            cout << currPlayer->getName() << " rolled " << diceRoll << "\n";

            int newPosition = board->getNewPosition(currPlayer, diceRoll);

            if (newPosition == currPlayer->getPosition()) {
                players.push_back(currPlayer);
                continue;
            }

            currPlayer->setPosition(newPosition);

            if (newPosition == board->getSize()) {
                cout << currPlayer->getName() << " has won the game!\n";
                delete currPlayer;
            } else {
                players.push_back(currPlayer);
            }

            board->printBoard(players);
        }
    }
};

#endif // GAME_H
