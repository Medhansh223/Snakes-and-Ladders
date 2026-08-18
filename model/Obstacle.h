#ifndef OBSTACLE_H
#define OBSTACLE_H

#include <string>

using namespace std;

#include "../enums/ObstacleType.h"

class Obstacle {
protected:
    int head;
    int tail;

public:
    Obstacle() {}

    Obstacle(int head, int tail) {
        this->head = head;
        this->tail = tail;
    }

    virtual ~Obstacle() {}

    int getHead() const {
        return head;
    }
    int getTail() const {
        return tail;
    }

    int movePlayer() const {
        return tail;
    }

    virtual ObstacleType getObstacleType() const = 0;
};

#endif // OBSTACLE_H
