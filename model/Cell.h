#ifndef CELL_H
#define CELL_H

#include "Obstacle.h"
#include <memory>

using namespace std;

class Cell {
private:
    int position;
    Obstacle* obstacle;

public:
    Cell(int position) {
        this->position = position;
        this->obstacle = nullptr;
    }

    ~Cell() {
        delete obstacle;
    }

    int getPosition() const {
        return position;
    }
    
    Obstacle* getObstacle() const {
        return obstacle;
    }
    
    void setObstacle(Obstacle* obs) {
        obstacle = obs;
    }

    bool hasObstacle() const {
        if (obstacle != nullptr) {
            return true;
        }
        return false;
    }

    int getFinalPosition() const {
        if (hasObstacle()) {
            return obstacle->movePlayer();
        } else {
            return position;
        }
    }
};

#endif // CELL_H
