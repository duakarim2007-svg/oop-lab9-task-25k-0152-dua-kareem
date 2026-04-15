#include <iostream>
using namespace std;

class PaymentMethod {
public:
    virtual bool processPayment(double amount) = 0;
    virtual ~PaymentMethod() {}
};

class CreditCard : public PaymentMethod {
    string cardNumber;

public:
    CreditCard(string num) {
        cardNumber = num;
    }

    bool processPayment(double amount) override {
        if (cardNumber.length() == 16) {
            cout << "Credit Card payment of " << amount << " successful." << endl;
            return true;
        } else {
            cout << "Invalid card number. Payment failed." << endl;
            return false;
        }
    }
};

class DigitalWallet : public PaymentMethod {
    double balance;

public:
    DigitalWallet(double b) {
        balance = b;
    }

    bool processPayment(double amount) override {
        if (balance >= amount) {
            balance -= amount;
            cout << "Wallet payment of " << amount << " successful." << endl;
            cout << "Remaining Balance: " << balance << endl;
            return true;
        } else {
            cout << "Insufficient balance. Payment failed." << endl;
            return false;
        }
    }
};

int main() {
    PaymentMethod* p1 = new CreditCard("1234567812345678");
    PaymentMethod* p2 = new DigitalWallet(5000);

    p1->processPayment(1500);
    p2->processPayment(2000);
    p2->processPayment(4000);

    delete p1;
    delete p2;

    return 0;
}
