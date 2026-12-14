
#include<iostream>

using namespace std;

class BankAccount
{
private:
    int accountNumber;
    double balance;
    char ownerName[30];

public:
    void getData()
    {
        cout<<"Enter Account Number: ";
        cin>>accountNumber;

        cout<<"Enter Owner Name: ";
        cin>>ownerName;

        cout<<"Enter Balance: ";
        cin>>balance;
    }

    void credit(double amount)
    {
        balance=balance+amount;
    }

    void debit(double amount)
    {
        if(amount<=balance)
        {
            balance=balance-amount;
        }
        else
        {
            cout<<"Insufficient Balance\n";
        }
    }

    void displayBalance()
    {
        cout<<"Account Number: "<<accountNumber<<"\n";
        cout<<"Owner Name: "<<ownerName<<"\n";
        cout<<"Balance: "<<balance<<"\n";
    }
};

int main()
{
    BankAccount b;
    double amount;

    b.getData();

    cout<<"Enter Credit Amount: ";
    cin>>amount;
    b.credit(amount);

    cout<<"Enter Debit Amount: ";
    cin>>amount;
    b.debit(amount);

    b.displayBalance();

    return 0;
}
