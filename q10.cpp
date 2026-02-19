#include <iostream>
#include <string>
using namespace std;
class Branch {
public:
    string branchName;
    string city;

    Branch(string name = "", string c = "") {
        branchName = name;
        city = c;
    }
};

class Account {
private:
    string accountHolder;
    double balance;
    Branch* branch; 

public:
    static string bankName;
    static float interestRate;

    Account(string holder = "", double bal = 0, Branch* b = NULL) {
        accountHolder = holder;
        balance = bal;
        branch = b;
    }

    void deposit(double amount) {
        balance += amount;
    }

    void showBalance() const { 
        cout << "Account Holder: " << accountHolder 
             << ", Balance: " << balance 
             << ", Branch: " << branch->branchName 
             << " (" << branch->city << ")" << endl;
    }

    static void updateInterestRate(float newRate) {
        interestRate = newRate;
    }

    void showBankInfo() const {
        cout << "Bank: " << bankName 
             << ", Interest Rate: " << interestRate << "%" << endl;
    }
};

string Account::bankName = "Meezan Bank";
float Account::interestRate = 5.0;

int main() {
    Branch b1("Main Branch", "Karachi");
    Branch b2("City Branch", "Sukkur");

    Account accounts[3] = {
        Account("Dua", 1000, &b1),
        Account("Daniya", 1500, &b2),
        Account("Eshal", 2000, &b1)
    };

    for(int i = 0; i < 3; i++) {
        accounts[i].showBalance();
        accounts[i].showBankInfo();
    }

    cout << "\nUpdating interest rate to 6.5%...\n";
    Account::updateInterestRate(6.5);

    for(int i = 0; i < 3; i++) {
        accounts[i].showBankInfo();
    }

    return 0;
}

