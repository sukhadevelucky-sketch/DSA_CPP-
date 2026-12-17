#include <iostream>
using namespace std;
class ATM
{
private:
    double balance = 50000;

public:
    void show_balance()
    {

        cout << "Available balance is:" << balance << endl;
    }

    void withdrwal(double amount)
    {
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            cout << "Withdraw sucessfull" << endl;
        }
        else
        {
            cout << "Invlaide amount entred or insufficient balance" << endl;
        }
    }
};
int main()
{
    ATM a1;
    a1.show_balance();
    a1.withdrwal(30000);
    a1.show_balance();
    return 0;
}