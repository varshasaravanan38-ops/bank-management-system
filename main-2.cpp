/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accno;
    char accname[20];
    int balance;

public:
    void getdetail() {
        cout << "Enter account number: ";
        cin >> accno;
        cin.ignore();
        cout << "Enter account name: ";
        cin.getline(accname, 20);
        cout << "Enter initial balance: ";
        cin >> balance;
        ofstream fout("bankdata.txt", ios::app);
        fout << accno << " " << accname << " " << balance << endl;
        fout.close();
    }

    void deposit(int amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Final balance after deposit: " << balance << endl;
            updateFile();
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    void withdraw(int amount) {
        if (amount > 0 && balance >= amount) {
            balance -= amount;
            cout << "Balance after withdrawal: " << balance << endl;
            updateFile();
        } else {
            cout << "Insufficient balance or invalid withdrawal!" << endl;
        }
    }

    void displaydetails() {
        cout << "\n--- Account Details ---\n";
        cout << "Account Number: " << accno << endl;
        cout << "Account Name: " << accname << endl;
        cout << "Balance: " << balance << endl;
    }

    void updateFile() {
        ofstream fout("bankdata.txt", ios::trunc); 
        fout << accno << " " << accname << " " << balance << endl;
        fout.close();
    }
};

int main() {
    BankAccount acc;
    acc.getdetail();

    int depositAmt, withdrawAmt;
    cout << "\nEnter deposit amount: ";
    cin >> depositAmt;
    acc.deposit(depositAmt);

    cout << "Enter withdrawal amount: ";
    cin >> withdrawAmt;
    acc.withdraw(withdrawAmt);

    acc.displaydetails();
    return 0;
}
