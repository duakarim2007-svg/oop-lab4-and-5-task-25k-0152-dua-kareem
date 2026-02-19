#include <iostream>
#include <string>
using namespace std;


class Department {
public:
    string name;
    string code;

    Department(string n = "", string c = "") {
        name = n;
        code = c;
    }
};


class Student {
public:
    string name;
    int age;
    Department dept; 

    Student(string n = "", int a = 0, Department d = Department()) {
        name = n;
        age = a;
        dept = d;
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age
             << ", Department: " << dept.name
             << " (" << dept.code << ")" << endl;
    }
};

int main() {
    Student students[3] = {
        Student("Dua", 18, Department("Computer Science", "CS")),
        Student("Eshal", 19, Department("Artificial Intelligence", "AI")),
        Student("Daniya", 19, Department("Data Science", "DS"))
    };

    for(int i = 0; i < 3; i++) {
        students[i].display();
    }

    return 0;
}

