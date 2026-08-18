#ifndef DICE_H
#define DICE_H

#include <cstdlib>
#include <ctime>

using namespace std;

class Dice {
private:
    int noOfDices;

public:
    Dice(int noOfDices) {
        this->noOfDices = noOfDices;
    }

    int roll() const {
        int sum = 0;
        for (int i = 0; i < noOfDices; ++i) {
            sum = sum + (rand() % 6) + 1;
        }
        return sum;
    }
};

#endif // DICE_H
