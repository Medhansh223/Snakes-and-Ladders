#ifndef SNAKE_H
#define SNAKE_H

#include <string>

using namespace std;

#include "Obstacle.h"

class Snake : public Obstacle {
public:
    Snake(int head, int tail) {
        this->head = head;
        this->tail = tail;
    }

    ObstacleType getObstacleType() const override {
        return ObstacleType::SNAKE;
    }
};

#endif // SNAKE_H
