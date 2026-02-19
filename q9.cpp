#include <iostream>
#include <string>
using namespace std;

class Project {
public:
    string projectTitle;
    int duration;

    Project(string title = "", int dur = 0) {
        projectTitle = title;
        duration = dur;
    }
};


class Employee {
private:
    string empName;
    float salary;
    Project* project;

public:
    static float taxRate; 

    Employee(string name, float sal, Project* p) {
        empName = name;
        salary = sal;
        project = p;
    }

    void showEmployee() const {
        cout << "Employee: " << empName << ", Salary: " << salary
             << ", Project: " << project->projectTitle
             << " (" << project->duration << " months)" << endl;
    }

    float calculateNetSalary() const { 
        return salary - (salary * taxRate / 100);
    }

    static void changeTaxRate(float newRate) {
        taxRate = newRate;
    }

    void showNetSalary() const {
        cout << "Net Salary of " << empName << ": " << calculateNetSalary() << endl;
    }
};


float Employee::taxRate = 10.0; 

int main() {
    Project p1("AI Development", 12);
    Project p2("Web App", 6);
    Project p3("Mobile App", 8);

    Employee employees[3] = {
        Employee("Dua", 5000, &p1),
        Employee("Eshal", 4500, &p2),
        Employee("Daniya", 6000, &p3)
    };

    for(int i = 0; i < 3; i++) {
        employees[i].showEmployee();
        employees[i].showNetSalary();
    }

    cout << "\nChanging tax rate to 12%...\n";
    Employee::changeTaxRate(12.0);

    for(int i = 0; i < 3; i++) {
        employees[i].showNetSalary();
    }

    return 0;
}

