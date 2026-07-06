#include <iostream>
#include <string>
using namespace std;

class AccountHolder {
protected:
    string Name;

public:
    void setName(string n) {
        Name = n;
    }

    string getName() {
        return Name;
    }
};

class BankAccount : public AccountHolder {
private:
    int accountNumber;
    double balance;

public:
    BankAccount(string n, int AccNo, double bal) {
        setName(n);
        accountNumber = AccNo;
        balance = bal;
    }

    int getAccountNumber() {
        return accountNumber;
    }

    double getBalance() {
        return balance;
    }
};

class SavingsAccount : public BankAccount {
private:
    double interestRate;

public:
    SavingsAccount(string name, int AccNo, double bal, double rate)
        : BankAccount(name, AccNo, bal) {
        interestRate = rate;
    }

    double getInterestRate() {
        return interestRate;
    }
};

int main() {
    SavingsAccount s("JSeri", 12345, 3000.0, 10);

    cout << "Name: " << s.getName() << endl;
    cout << "Account Number: " << s.getAccountNumber() << endl;
    cout << "Balance: " << s.getBalance() << endl;
    cout << "Interest Rate: " << s.getInterestRate() << "%" << endl;

    cin.get();
    return 0;
}