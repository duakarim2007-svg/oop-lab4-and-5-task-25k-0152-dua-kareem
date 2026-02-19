#include <iostream>
#include <string>
using namespace std;

class Engine {
public:
    int horsepower;

    Engine(int hp = 0) { 
        horsepower = hp;
    }
};

class Car {
public:
    string model;
    Engine e1; 

    Car(string m, int hp) : model(m), e1(hp) {}  

    void display() {
        cout << "Car Model: " << model << ", Engine Power: " << e1.horsepower << " HP" << endl;
    }
};

int main() {
    Car c1("Toyota", 150);
    Car c2("Honda", 180);

    c1.display();
    c2.display();

    return 0;
}

