// Build a Bank Account Management class supporting deposit,
// withdrawal, balance enquiry and transaction validation.
// Keep all account data private.
#include <iostream>
using namespace std;
class Bank_account
{
private:
    string account_holder_name;
    int account_no;
    float initial_balance;

public:
    void Account_Detail(string N, int a_no, float b)
    {
        account_holder_name = N;
        account_no = a_no;
        if (b > 0)
        {
            initial_balance = b;
        }
        else
        {
            initial_balance = 0;
            cout << "-Invalid: initial amount enterd !!!-" << endl;
        }
    }

    void Deposit_amount(int amount)
    {
        if (amount > 0)
        {
            initial_balance += amount;

            cout << "-Amount Deposit successfully-" << endl;
        }
        else
        {
            cout << "-Invalid : Deposit amount entered !!!-" << endl;
        }
    }
    void Withdraw_amount(int amount)
    {
        if (amount <= 0)
        {
            cout << "-Invalid : Withdraw amount entered !!!-" << endl;
        }
        else if (amount > initial_balance)
        {
            cout << "-Invalid : Insufficient amount entered !!!-" << endl;
        }
        else
        {
            initial_balance -= amount;
            cout << "-Amount Withdraw successfully-" << endl;
        }
    }
    void balance_enquiry()
    {
        cout << "Account holder name :" << account_holder_name << endl;
        cout << "Bank accuont number :" << account_no << endl;
        cout << "Bank account current balance : " << initial_balance << endl;
    }
};
int main()
{
    Bank_account b1;
    b1.Account_Detail("Lucky", 101, 500);
    cout << "==== Deposit info ====" << endl;
    b1.Deposit_amount(1000);
    cout << "==== Withdraw info ====" << endl;
    b1.Withdraw_amount(666);
    cout << "==== Balance_inquary ====" << endl;
    b1.balance_enquiry();
    return 0;
}