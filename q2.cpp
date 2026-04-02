#include <iostream>
using namespace std;

class Character {
protected:
    int health, damage;
public:
    Character(int h, int d) {
        health = h;
        damage = d;
    }
    void display() {
        cout << "Health: " << health << endl;
        cout << "Damage: " << damage << endl;
    }
};

class Player : public Character {
public:
    Player(int h, int d) : Character(h, d) {}

    void display() {
        cout << "PLAYER STATS:\n";
        Character::display();
    }
};

class Enemy : public Character {
public:
    Enemy(int h, int d) : Character(h, d) {}

    void display() {
        cout << "ENEMY STATS:\n";
        Character::display();
    }
};

class Wizard : public Player {
    int magicPower;
    string spell;
public:
    Wizard(int h, int d, int mp, string sp)
        : Player(h, d) {
        magicPower = mp;
        spell = sp;
    }

    void display() {
        cout << "WIZARD STATS:\n";
        Player::display();
        cout << "Magic Power: " << magicPower << endl;
        cout << "Spell: " << spell << endl;
    }
};

int main() {
    Wizard w(120, 20, 80, "Fireball");
    w.display();
}
