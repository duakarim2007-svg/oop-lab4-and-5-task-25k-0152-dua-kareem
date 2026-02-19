#include <iostream>
#include <string>
using namespace std;
class Weapon {
public:
    string weaponName;
    int damage;

    Weapon(string w = "", int d = 0) {
        weaponName = w;
        damage = d;
    }
};

class Player {
private:
    string playerName;
    int health;
    Weapon w1; 

public:
    static int activePlayers;

    Player(string name, int hp, Weapon w) : playerName(name), health(hp), w1(w) {
        activePlayers++;
    }

    ~Player() {
        activePlayers--;
        cout << playerName << " has left the game." << endl;
    }

    void showStatus() const { 
        cout << "Player: " << playerName 
             << ", Health: " << health
             << ", Weapon: " << w1.weaponName
             << " (Damage: " << w1.damage << ")" << endl;
    }

    static void showActivePlayers() {
        cout << "Active Players: " << activePlayers << endl;
    }
};


int Player::activePlayers = 0;

int main() {
    cout << "Before any players join:" << endl;
    Player::showActivePlayers();

    {
        Player players[3] = {
            Player("Dua", 100, Weapon("M416", 50)),
            Player("Eshal", 120, Weapon("AKM", 40)),
            Player("Daniya", 90, Weapon("DP-27", 60))
        };

        for(int i = 0; i < 3; i++) {
            players[i].showStatus();
        }

        Player::showActivePlayers(); 
    } 
    cout << "\nAfter players left:" << endl;
    Player::showActivePlayers(); 

    return 0;
}

