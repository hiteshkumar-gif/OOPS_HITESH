#include <iostream>
using namespace std;

class bank {
private:
    class account {
    private:
        int accno;
        string name;
        double balance;

    public:
        account(int number = 0, string accName = "", double initialBalance = 0.0) {
            accno = number;
            name = accName;
            balance = initialBalance;
        }

        void deposit(double amount) {
            if (amount > 0) balance += amount;
        }

        void withdraw(double amount) {
            if (amount > 0 && amount <= balance) balance -= amount;
            else cout << "Insufficient balance for account " << accno << endl;
        }

        void display() const {
            cout << "Account No: " << accno<< " | Name: " << name<< " | Balance: " << balance << endl;
        }
    };

    account accounts[3];  

public:
    bank() {
        accounts[0] = account(101, "Jai", 5000);
        accounts[1] = account(102, "hitesh", 3000);
        accounts[2] = account(103, "aaditya", 7000);
    }

    void operate() {
        accounts[0].deposit(1000);
        accounts[1].withdraw(500);
        accounts[2].deposit(2000);

        cout << "=== Account Details ===" << endl;
        for (int i = 0; i < 3; i++) {
            accounts[i].display();
        }
    }
};

int main() {
    bank b;
    b.operate();
    return 0;
}