#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

const int MAX_TRANSACTIONS = 100;
const int MAX_ATTEMPTS = 3;
const int DEFAULT_PIN = 12345;

void displayWelcome();
bool authenticate(int &attempts);
void showMainMenu();
void checkBalance(int balance);
void depositMoney(int &balance, string transactions[], int &transCount);
void withdrawMoney(int &balance, string transactions[], int &transCount);
void viewTransactions(string transactions[], int transCount);

int main() {
    int attempts = 0;
    bool loggedIn = false;
    int balance = 0;
    string transactionHistory[MAX_TRANSACTIONS];
    int transCount = 0;
    int choice;
    
    displayWelcome();
    
    loggedIn = authenticate(attempts);
    
    if (!loggedIn) {
        cout << "\n\tToo many failed attempts. Exiting program." << endl;
        return 0;
    }
    
    cout << "\n\tLogin Successful!" << endl;
    cout << "\tWelcome to BK ATM" << endl;
    
    do {
        showMainMenu();
        cout << "\nEnter your choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1:
                checkBalance(balance);
                break;
            case 2:
                depositMoney(balance, transactionHistory, transCount);
                break;
            case 3:
                withdrawMoney(balance, transactionHistory, transCount);
                break;
            case 4:
                viewTransactions(transactionHistory, transCount);
                break;
            case 5:
                cout << "\n\tThank you for using BK ATM. Goodbye!" << endl;
                break;
            default:
                cout << "\n\tInvalid choice. Please try again." << endl;
        }
    } while (choice != 5);
    
    return 0;
}

void displayWelcome() {
    cout << "\n\t===========" << endl;
    cout << "\t BK ATM SYSTEM" << endl;
    cout << "\t===========" << endl;
}

bool authenticate(int &attempts) {
    int pin;
    
    while (attempts < MAX_ATTEMPTS) {
        cout << "\n\tEnter your PIN: ";
        cin >> pin;
        
        if (pin == DEFAULT_PIN) {
            return true;
        } else {
            attempts++;
            cout << "\n\tIncorrect PIN. Attempts left: " << MAX_ATTEMPTS - attempts << endl;
        }
    }
    return false;
}

void showMainMenu() {
    cout << "\n\t======== MAIN MENU =========" << endl;
    cout << "\t [1] Check Balance" << endl;
    cout << "\t [2] Deposit Money" << endl;
    cout << "\t [3] Withdraw Money" << endl;
    cout << "\t [4] Transaction History" << endl;
    cout << "\t [5] Exit" << endl;
    cout << "\t======== MAIN MENU =========" << endl;
}

void checkBalance(int balance) {
    cout << "\n\tCurrent Balance: " << balance << " FRW" << endl;
}

void depositMoney(int &balance, string transactions[], int &transCount) {
    int amount;
    
    cout << "\n\tEnter amount to deposit: ";
    cin >> amount;
    
    if (amount > 0) {
        balance += amount;
        cout << "\n\tDeposit Successful!" << endl;
        cout << "\tNew Balance: " << balance << " FRW" << endl;
        
        if (transCount < MAX_TRANSACTIONS) {
            transactions[transCount] = "Deposited: " + to_string(amount) + " FRW";
            transCount++;
        }
    } else {
        cout << "\n\tInvalid amount. Please enter a positive number." << endl;
    }
}

void withdrawMoney(int &balance, string transactions[], int &transCount) {
    int amount;
    
    cout << "\n\tEnter amount to withdraw: ";
    cin >> amount;
    
    if (amount <= 0) {
        cout << "\n\tInvalid amount. Please enter a positive number." << endl;
    } else if (amount > balance) {
        cout << "\n\tInsufficient Funds!" << endl;
        cout << "\tYour current balance is: " << balance << " FRW" << endl;
    } else {
        balance -= amount;
        cout << "\n\tWithdrawal Successful!" << endl;
        cout << "\tWithdrawn Amount: " << amount << " FRW" << endl;
        cout << "\tRemaining Balance: " << balance << " FRW" << endl;
        
        if (transCount < MAX_TRANSACTIONS) {
            transactions[transCount] = "Withdrawn: " + to_string(amount) + " FRW";
            transCount++;
        }
    }
}

void viewTransactions(string transactions[], int transCount) {
    cout << "\n\t===== TRANSACTION HISTORY =====" << endl;
    
    if (transCount == 0) {
        cout << "\tNo transactions found." << endl;
    } else {
        for (int i = 0; i < transCount; i++) {
            cout << "\t" << (i + 1) << ". " << transactions[i] << endl;
        }
    }
    cout << "\t===============================" << endl;
}
