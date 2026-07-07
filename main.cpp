#include <iostream>
#include <string>
using namespace std;

struct BankAccount
{
    string name;
    int accountNumber;
    string accountType;
    double balance;
};

int main()
{
    BankAccount account;
    bool accountCreated = false;
    int choice;
    double amount;

    while (true)
    {
        cout << "\n======================================" << endl;
        cout << "     BANKING MANAGEMENT SYSTEM" << endl;
        cout << "======================================" << endl;

        cout << "1. Create Account" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Check Balance" << endl;
        cout << "5. Display Account Details" << endl;
        cout << "6. Exit" << endl;

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
            {
                cout << "\nEnter Account Holder Name: ";
                cin.ignore();
                getline(cin, account.name);

                cout << "Enter Account Number: ";
                cin >> account.accountNumber;

                cout << "Enter Account Type (Saving/Current): ";
                cin >> account.accountType;

                cout << "Enter Initial Balance: ";
                cin >> account.balance;

                accountCreated = true;

                cout << "\nAccount Created Successfully!" << endl;
                break;
            }

            case 2:
            {
                if (!accountCreated)
                {
                    cout << "\nPlease create an account first!" << endl;
                    break;
                }

                cout << "\nEnter Deposit Amount: ";
                cin >> amount;

                account.balance += amount;

                cout << "Amount Deposited Successfully!" << endl;
                cout << "Updated Balance: " << account.balance << endl;
                break;
            }

            case 3:
            {
                if (!accountCreated)
                {
                    cout << "\nPlease create an account first!" << endl;
                    break;
                }

                cout << "\nEnter Withdrawal Amount: ";
                cin >> amount;

                if (amount > account.balance)
                {
                    cout << "\nInsufficient Balance!" << endl;
                }
                else
                {
                    account.balance -= amount;
                    cout << "Amount Withdrawn Successfully!" << endl;
                    cout << "Remaining Balance: " << account.balance << endl;
                }
                break;
            }

            case 4:
            {
                if (!accountCreated)
                {
                    cout << "\nPlease create an account first!" << endl;
                    break;
                }

                cout << "\nCurrent Balance: " << account.balance << endl;
                break;
            }

            case 5:
            {
                if (!accountCreated)
                {
                    cout << "\nPlease create an account first!" << endl;
                    break;
                }

                cout << "\n========== ACCOUNT DETAILS ==========" << endl;
                cout << "Account Holder : " << account.name << endl;
                cout << "Account Number : " << account.accountNumber << endl;
                cout << "Account Type   : " << account.accountType << endl;
                cout << "Balance        : " << account.balance << endl;
                break;
            }

            case 6:
            {
                cout << "\nThank You for Using Banking Management System!" << endl;
                return 0;
            }

            default:
            {
                cout << "\nInvalid Choice! Please Try Again." << endl;
            }
        }
    }

    return 0;
}