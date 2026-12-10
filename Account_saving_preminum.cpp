#include <iostream>
using namespace std;
class Account
{
public:
    int Account_number;
    int Account_Balance;
};
class Saving_Account : public Account
{
public:
    int Intrest_rate;
};
class Preminum_account : public Saving_Account
{
public:
    int bonus;
    void display()
    {
        cout << "Account number :" << Account_number << endl;
        cout << "Account Balance :" << Account_Balance << endl;
        cout << "Saving account  Intrest rate :" << Intrest_rate << "%" << endl;
        cout << "Bonus is :" << bonus << endl;
    }
};
int main()
{
    Preminum_account p1;
    p1.Account_number = 101;
    p1.Account_Balance = 5000;
    p1.Intrest_rate = 5;
    p1.bonus = 500;
    cout << "---BANK ACCOUNT DETAIL---" << endl;
    p1.display();
}