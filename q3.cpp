#include <iostream>
using namespace std;

class Position {
public:
    float x, y, z;
    Position(float x=0, float y=0, float z=0) : x(x), y(y), z(z) {}
    void showPosition() {
        cout << "Position: (" << x << ", " << y << ", " << z << ")\n";
    }
};

class Health {
public:
    int hp;
    Health(int h=100) : hp(h) {}
    void showHealth() {
        cout << "Health: " << hp << endl;
    }
};

class Character : public Position, public Health {
public:
    Character(float x, float y, float z, int hp)
        : Position(x,y,z), Health(hp) {}

    void display() {
        showPosition();
        showHealth();
    }
};

int main() {
    Character hero(10, 20, 5, 95);
    hero.display();
}
