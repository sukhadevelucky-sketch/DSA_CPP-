/*
Create a BankAccount class with a private balance.
Reject negative initial balances and negative deposit
amounts.
*/
#include <iostream>
using namespace std;
class Bank_account
{
private:
    float balance;
    float amount;

public:
    void set_balance(int b)
    {
        if (b >= 0)
        {
            balance = b;
            cout << "Balance set successfully..." << endl;
        }
        else
        {
            cout << "ERROR :Enter balance is negative ..." << endl;
        }
    }
    void set_deposite(float amount)
    {
        if (amount >= 0)
        {
            balance += amount;
            cout << "Deposite set successfully..." << endl;
        }
        else
        {
            cout << "ERROR:Enter amount is negative value..." << endl;
        }
    }
    float get_balance()
    {
        return balance;
    }
};
int main()
{
    Bank_account b1;
    b1.set_balance(2000);
    b1.set_deposite(300);
    cout << "The current balance is : " << b1.get_balance() << endl;
    return 0;
}