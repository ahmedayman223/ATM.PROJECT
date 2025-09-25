#include <iostream>
#include <string>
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

    bool checkPin(int p) {
        return (p == pin);
    }

    void deposit(double amount) {
        balance += amount;
        cout << "Deposit successful. New balance: " << balance << endl;
    }

    void withdraw(double amount) {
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
    cin >> id;
    cout << "Enter PIN: ";
    cin >> pin;

    if (id == 12345 && acc1.checkPin(pin)) {
        int choice;
        do {
            cout << "\n---- ATM Menu ----\n";
            cout << "1. Check Balance\n";
            cout << "2. Deposit\n";
            cout << "3. Withdraw\n";
            cout << "4. Exit\n";
            cout << "Choose: ";
            cin >> choice;

            if (choice == 1) {
                acc1.checkBalance();
            } else if (choice == 2) {
                double amt;
                cout << "Enter amount to deposit: ";
                cin >> amt;
                acc1.deposit(amt);
            } else if (choice == 3) {
                double amt;
                cout << "Enter amount to withdraw: ";
                cin >> amt;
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
