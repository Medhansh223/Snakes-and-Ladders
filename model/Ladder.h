#ifndef LADDER_H
#define LADDER_H

#include <string>

using namespace std;

#include "Obstacle.h"

class Ladder : public Obstacle {
public:
    Ladder(int head, int tail) {
        this->head = tail;
        this->tail = head;
    }

    ObstacleType getObstacleType() const override {
        return ObstacleType::LADDER;
    }
};

#endif // LADDER_H
