#ifndef OBSTACLE_FACTORY_H
#define OBSTACLE_FACTORY_H

#include "../enums/ObstacleType.h"
#include "../model/Obstacle.h"
#include "../model/Snake.h"
#include "../model/Ladder.h"
#include <memory>
#include <stdexcept>

using namespace std;

class ObstacleFactory {
public:
    Obstacle* createObstacle(ObstacleType type, int start, int end) {
        switch (type) {
            case ObstacleType::SNAKE:
                return new Snake(start, end);
            case ObstacleType::LADDER:
                return new Ladder(start, end);
        }
        return nullptr;
    }
};

#endif // OBSTACLE_FACTORY_H
