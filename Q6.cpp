#include <iostream>
#include <string>
using namespace std;

class Player {
private:
    string name;
    static int totalPlayers; 

public:
    Player(string n) {
        name = n;
        totalPlayers++;  
        cout << name << " joined the game." << endl;
    }

    ~Player() {
        totalPlayers--; 
        cout << name << " left the game." << endl;
    }

    static void showPlayers() {
        cout << "Total players online: " << totalPlayers << endl;
    }
};
int Player::totalPlayers = 0;

int main() {
    cout << "Before any players join:" << endl;
    Player::showPlayers();

    {  
        Player p1("Alice");
        Player p2("Bob");
        Player p3("Charlie");

        Player::showPlayers(); 
    } 

    cout << "After players left:" << endl;
    Player::showPlayers();

    return 0;
}

