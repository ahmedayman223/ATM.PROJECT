#include <iostream>
#include <cmath>
using namespace std;

class Account {
private:
    int accountID;
    int pin;
    double balance;

public:
    Account(int id, int p, double b) {
        accountID = id;
        pin = p;
        balance = b;
    }

    bool authenticate(int id, int p) const {
        return id == accountID && p == pin;
    }

    void deposit(double amount) {
        if (!isfinite(amount) || amount <= 0 || !isfinite(balance + amount)) {
            cout << "Invalid amount!" << endl;
            return;
        }
        balance += amount;
        cout << "Deposit successful. New balance: " << balance << endl;
    }

    void withdraw(double amount) {
        if (!isfinite(amount) || amount <= 0) {
            cout << "Invalid amount!" << endl;
            return;
        }
        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawal successful. New balance: " << balance << endl;
        } else {
            cout << "Insufficient balance!" << endl;
        }
    }

    void checkBalance() {
        cout << "Your current balance is: " << balance << endl;
    }
};

int main() {
    Account acc1(12345, 1111, 5000); // رقم الحساب، البين كود، الرصيد

    int id, pin;
    cout << "Enter Account ID: ";
    if (!(cin >> id)) return 1;
    cout << "Enter PIN: ";
    if (!(cin >> pin)) return 1;

    if (acc1.authenticate(id, pin)) {
        int choice;
        do {
            cout << "\n---- ATM Menu ----\n";
            cout << "1. Check Balance\n";
            cout << "2. Deposit\n";
            cout << "3. Withdraw\n";
            cout << "4. Exit\n";
            cout << "Choose: ";
            if (!(cin >> choice)) return 1;

            if (choice == 1) {
                acc1.checkBalance();
            } else if (choice == 2) {
                double amt;
                cout << "Enter amount to deposit: ";
                if (!(cin >> amt)) return 1;
                acc1.deposit(amt);
            } else if (choice == 3) {
                double amt;
                cout << "Enter amount to withdraw: ";
                if (!(cin >> amt)) return 1;
                acc1.withdraw(amt);
            } else if (choice == 4) {
                cout << "Thank you for using ATM!\n";
            } else {
                cout << "Invalid choice!\n";
            }
        } while (choice != 4);

    } else {
        cout << "Invalid Account ID or PIN!\n";
    }

    return 0;
}

