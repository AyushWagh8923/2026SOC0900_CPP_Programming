#include <iostream>
#include <exception>
using namespace std;

class BankAccount {
string name;
int balance;

public:
BankAccount(string n, int b) {
name = n;
balance = b;
}

void deposit(int amount) {
if (amount <= 0) {
throw invalid_argument("Invalid deposit amount!");
}

balance += amount;

cout << "Deposited: " << amount << endl;
cout << "New Balance: " << balance << endl;
}

void withdraw(int amount) {
if (amount <= 0) {
throw invalid_argument("Invalid withdrawal amount!");
 }

 if (amount > balance) {
throw runtime_error("Insufficient balance!");
}

balance -= amount;

cout << "Withdrawn: " << amount << endl;
cout << "Remaining Balance: " << balance << endl;
}

void display() {
cout << "Account Holder: " << name << endl;
cout << "Balance: " << balance << endl;
}
};

int main() {
BankAccount b("Ayush", 5000);

b.display();

try {
b.deposit(1000);
b.withdraw(7000);
}
catch (const invalid_argument &e) {
cout << "Error: " << e.what() << endl;
}
catch (const runtime_error &e) {
cout << "Error: " << e.what() << endl;
}
catch (...) {
cout << "Unknown Error!" << endl;
}

return 0;
}
