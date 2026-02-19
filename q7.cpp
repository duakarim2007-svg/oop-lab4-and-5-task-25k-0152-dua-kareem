#include <iostream>
#include <string>
using namespace std;

class Account {
private:
    string accountHolder;
    double balance;

public:
    static string bankName;
    static double interestRate;

    Account(string name, double bal) {
        accountHolder = name;
        balance = bal;
    }

    void deposit(double amount) {
        balance += amount;
    }

    void showBalance() const {  
        cout << "Account Holder: " << accountHolder 
             << ", Balance: " << balance << endl;
    }

    void showBankInfo() const {
        cout << "Bank: " << bankName 
             << ", Interest Rate: " << interestRate << "%" << endl;
    }
};

string Account::bankName = "Meezan Bank";
double Account::interestRate = 5.0;

int main() {
    
    Account a1("Dua", 1000);
    Account a2("Eshal", 2000);
    Account a3("Daniya", 1500);
    
    a1.deposit(500);   
    a3.deposit(1000);  
    
    a1.showBalance();
    a2.showBalance();
    a3.showBalance();

    a1.showBankInfo();
    a2.showBankInfo();
    a3.showBankInfo();
 
    Account::interestRate = 6.5;
    cout << "\nAfter interest rate change:\n";
    a1.showBankInfo();
    a2.showBankInfo();
    a3.showBankInfo();

    return 0;
}

