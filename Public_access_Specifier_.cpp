#include <iostream>
using namespace std;
class BankAccount
{
public:
    int balance;
};
int main()
{
    BankAccount b1;
    b1.balance = 5000;
    cout << "Balance :" << b1.balance << endl;
    b1.balance = -10000;
    cout << "Updated balance:" << b1.balance << endl;
}