// 	Create a BankAccount class with a parameterized constructor,
//  that initializes account holder name and opening balance.
//  Add deposit, withdraw and getBalance methods.
#include <iostream>
using namespace std;
class Bank_Account
{
private:
    string name;
    float balance;

public:
    Bank_Account(string Accont_holder, float Opening_balance)
    {
        name = Accont_holder;
        if (Opening_balance >= 0)
        {
            balance = Opening_balance;
        }
        else
        {
            cout << "Invalid : value enter!" << endl;
            balance = 0;
        }
    }
    void set_deposit(float deposit)
    {
        if (deposit > 0)
        {
            balance = balance + deposit;
            cout << "Deposit successfull" << endl;
        }
        else
        {
            cout << "Invalid : value enter!" << endl;
        }
    }

    void set_Withdraw(float withdraw)
    {
        if (withdraw > 0 && withdraw <= balance)
        {
            balance = balance - withdraw;
            cout << "Withdraw successfull" << endl;
        }
        else
        {
            cout << "Invalid : value enter!" << endl;
        }
    }

public:
    float get_balance()
    {
        return balance;
    }
    void display()
    {
        cout << "Account holder name :" << name << endl;
        cout << "Current account balance :" << get_balance() << endl;
    }
};
int main()
{
    Bank_Account b1("Lucky", 5000);
    b1.display();
    b1.set_deposit(50);
    b1.set_Withdraw(9);
    cout << "The final balance is : " << b1.get_balance() << endl;
    return 0;
}