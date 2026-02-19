#include <iostream>
#include <string>
using namespace std;

class BankAccount{
private:
    string accountNumber;
    string accountHolderName;
    double balance;

public:
    // Constructor to initialize the account details
    BankAccount(string accNumber, string accHolderName, double initialBalance){
        accountNumber = accNumber;
        accountHolderName = accHolderName;
        balance = initialBalance;
    }

    // Function to deposit money into the account
    void deposit(double amount){
        balance += amount;
        cout <<"Deposit of $" << amount << " successful:"<<endl;
    }

    // Function to withdraw money from the account
    void withdraw(double amount){
        if (balance >= amount){
            balance -= amount;
            cout <<"Withdrawal of $" << amount << " successful:"<<endl;
        }
        else{
            cout <<"Insufficient balance. Withdrawal failed:"<<endl;
        }
    }

    // Function to display the account balance
    void displayBalance(){
        cout << "Account Holder Name: " << accountHolderName << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: $" << balance << endl;
    }
};

int main(){
    // Creating a bank account object
    BankAccount myAccount("123456789", "John Doe", 1000.0);

    // Depositing and withdrawing money
    myAccount.deposit(500.0);
    myAccount.withdraw(200.0);

    // Displaying the account balance
    myAccount.displayBalance();

    return 0;
}
