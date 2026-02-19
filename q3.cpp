#include <iostream>
using namespace std;

class BankAccount {
private:
    static float interestRate; 

public:
    static void changeRate(float r) {  
        interestRate = r;
    }

    void showRate() {
        cout << "Interest Rate: " << interestRate << "%" << endl;
    }
};
float BankAccount::interestRate = 5.0;  

int main() {
    BankAccount a1, a2, a3;
    BankAccount::changeRate(7.5);
    a1.showRate();
    a2.showRate();
    a3.showRate();

    return 0;
}

