#ifndef BOARD_H
#define BOARD_H

#include "Cell.h"
#include "Player.h"
#include "../enums/ObstacleType.h"
#include <vector>
#include <cmath>
#include <memory>
#include <iostream>
#include <iomanip>
#include <deque>
#include <string>

using namespace std;

class Board {
private:
    int size;
    int sideLength;
    vector<vector<Cell *>> grid;

    int getRow(int position) const {
        int row = (position - 1) / sideLength;
        return sideLength - 1 - row;
    }

    int getCol(int position) const {
        int rowFromBottom = (position - 1) / sideLength;
        int col = (position - 1) % sideLength;

        if (rowFromBottom % 2 == 1) {
            col = sideLength - 1 - col;
        }
        return col;
    }

    Cell* getCell(int position) const {
        return grid[getRow(position)][getCol(position)];
    }

public:
    Board(int size) {
        this->size = size;
        sideLength = (int)(sqrt(size));
        grid.resize(sideLength, vector<Cell*>(sideLength, nullptr));

        int position = 1;
        bool leftToRight = true;

        for (int i = sideLength - 1; i >= 0; i--) {
            if (leftToRight) {
                for (int j = 0; j < sideLength; j++) {
                    grid[i][j] = new Cell(position++);
                }
            } else {
                for (int j = sideLength - 1; j >= 0; j--) {
                    grid[i][j] = new Cell(position++);
                }
            }
            leftToRight = !leftToRight;
        }
    }

    int getSize() const {
        return size;
    }

    bool addObstacle(Obstacle* obstacle) {
        Cell* srcCell = getCell(obstacle->getHead());
        Cell* destCell = getCell(obstacle->getTail());

        if (srcCell->hasObstacle() || destCell->hasObstacle()) {
            delete obstacle; // Free the obstacle if it can't be added to the board
            return false; // Prevents overlapping obstacles
        }

        srcCell->setObstacle(obstacle);
        return true;
    }

    int getNewPosition(Player* player, int offset) const {
        int newPosition = player->getPosition() + offset;

        if (newPosition > size) {
            cout << "You are going out of the board! Better luck next time!\n";
            return player->getPosition();
        }

        Cell* cell = grid[getRow(newPosition)][getCol(newPosition)];
        int finalPosition = cell->getFinalPosition();

        if (finalPosition < newPosition) {
            cout << "Oops! Snake has bitten " << player->getName() << "\n";
        } else if (finalPosition > newPosition) {
            cout << "Congratulations! " << player->getName() << " moved up through a ladder\n";
        } else {
            cout << player->getName() << " moved from " << player->getPosition() << " to " << newPosition << "\n";
        }

        return finalPosition;
    }

    void printBoard(const deque<Player*>& players) const {
        cout << "\nCurrent Board State:\n";

        for (int i = 0; i < sideLength; i++) {
            for (int j = 0; j < sideLength; j++) {
                int position = grid[i][j]->getPosition();
                string cellContent = to_string(position);

                if (grid[i][j]->hasObstacle()) {
                    Obstacle* obstacle = grid[i][j]->getObstacle();
                    cellContent = (obstacle->getObstacleType() == ObstacleType::SNAKE)
                                ? "🐍" + to_string(obstacle->getTail())
                                : "🪜" + to_string(obstacle->getTail());
                }

                for (const auto& player : players) {
                    if (player->getPosition() == position) {
                        cellContent = player->getName();
                    }
                }

                cout << left << setw(8) << cellContent;
            }
            cout << "\n";
        }
        cout << "\n";
    }
};

#endif // BOARD_H
