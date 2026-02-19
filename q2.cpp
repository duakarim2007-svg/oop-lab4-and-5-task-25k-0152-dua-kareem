#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    string title;
    double price;

    void display() {
        cout << "Title: " << title << ", Price: " << price << endl;
    }
};

int main() {
    Book books[5];
    books[0].title = "Kite runner"; books[0].price = 200.0;
    books[1].title = "And the mountains echoed"; books[1].price = 250.5;
    books[2].title = "A little life"; books[2].price = 200.0;
    books[3].title = "A thousand splendid suns"; books[3].price = 230.0;
    books[4].title = "Peer e kamil"; books[4].price = 750.0;

    
    for(int i = 0; i < 5; i++) {
        books[i].display();
    }

    return 0;
}

