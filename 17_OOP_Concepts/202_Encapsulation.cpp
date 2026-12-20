#include<iostream>
using namespace std;

class BankAccount
{
private:
    double balance;

public:
    BankAccount()
    {
        balance = 0;
    }

    void deposit(double amount)
    {
        if(amount > 0)
        {
            balance = balance + amount;
        }
    }

    double getBalance()
    {
        return balance;
    }
};

int main()
{
    BankAccount account;
    account.deposit(1500);

    cout<<"Balance: "<<account.getBalance();

    return 0;
}
