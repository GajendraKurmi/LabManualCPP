#include <iostream>
#include <stdexcept>
using namespace std;

class BankAccount {
    double balance;

public:
    BankAccount(double b) {
        balance = b;
    }

    void deposit(double amount) {
        if (amount <= 0)
            throw invalid_argument("Invalid deposit amount");

        balance += amount;
        cout << "Amount Deposited\n";
    }

    void withdraw(double amount) {
        if (amount <= 0)
            throw invalid_argument("Invalid amount");

        if (amount > balance)
            throw runtime_error("Insufficient Balance");

        balance -= amount;
        cout << "Amount Withdrawn\n";
    }

    void display() {
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAccount b(5000);

    try {
        b.deposit(1000);
        b.withdraw(2000);
        b.withdraw(10000);
    }
    catch (exception &e) {
        cout << "Error: " << e.what() << endl;
    }

    b.display();

    return 0;
}