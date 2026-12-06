#include <iostream>
using namespace std;
class Bank_account
{
public:
    int account_number;
    int balance;
};
class Saving_account : public Bank_account
{
public:
    float interest_rate;

    void dispaly()
    {
        cout << "Account number is :" << account_number << endl;
        cout << "Bank account balance : " << balance << endl;
        cout << "Saving account interest rate :" << interest_rate << "%" << endl;
    }
};
int main()
{
    Saving_account sa1;
    cout << "Enter the Bank account number :";
    cin >> sa1.account_number;
    cout << "Enter the Bank account balance :";
    cin >> sa1.balance;
    cout << "Enter the Saving account interest rate :";
    cin >> sa1.interest_rate;

    cout << "-----BANK ACCOUNT DETAIL-----" << endl;
    sa1.dispaly();
}