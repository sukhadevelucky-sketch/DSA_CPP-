// Build an ATM class with private PIN and balance.
// Provide PIN verification before allowing balance enquiry or ,
// cash withdrawal.
#include <iostream>
using namespace std;
class ATM
{
private:
    string Pin = "1234";
    int balance = 90000;

public:
    bool verify(string enter_pin)
    {
        if (enter_pin == Pin)
        {
            return true;
        }
        else

        {

            return false;
        }
    }
    void balance_check(string enter_pin)
    {
        if (verify(enter_pin))
        {
            cout << "Your  balance is :" << balance << endl;
        }
        else
        {
            cout << "Invalid : Entered ATM pin.!!" << endl;
        }
    }
    void cash_withdrwal(string enter_pin, int amount)
    {
        if (verify(enter_pin))
        {
            if (amount > 0 && amount <= balance)
            {
                balance -= amount;
                cout << "Cash Withdrwal successful. !!!" << endl;
                cout << "Your current balance :" << balance << endl;
            }
            else
            {
                cout << "Invalid : Insufficient balance." << endl;
            }
        }
        else
        {
            cout << "Invalid : Entered ATM pin. !! " << endl;
        }
    }
};
int main()
{
    ATM a1;
    int option;
    string enter_pin;
    int amount;
    cout << "======ATM Machine======" << endl;
    cout << "Enter the ATM pin :" << endl;
    cin >> enter_pin;
    a1.verify(enter_pin);
    cout << "(1)Balance enquariy.\n";
    cout << "(2)Cash Withdrawl.\n";
    cout << "========================" << endl;
    cout << "Enter the option number :\n";
    cin >> option;
    if (option == 1)
    {
        a1.balance_check(enter_pin);
    }
    else if (option == 2)
    {
        cout << "Enter the cash withdrwal amount :" << endl;
        cin >> amount;
        a1.cash_withdrwal(enter_pin, amount);
    }
    else
    {
        cout << "Invalid: option number entered !!" << endl;
    }
    cout << "==========================" << endl;
}