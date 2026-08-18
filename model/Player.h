#ifndef PLAYER_H
#define PLAYER_H

#include <string>

using namespace std;

class Player {
private:
    string name;
    int position;

public:
    Player(const string& name) {
        this->name = name;
        this->position = 1;
    }

    string getName() const {
        return name;
    }

    int getPosition() const {
        return position;
    }
    
    void setPosition(int pos) {
        position = pos;
    }
};

#endif // PLAYER_H
