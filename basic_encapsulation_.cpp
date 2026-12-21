// What is encapsulation?
// is the process of wrapping data members(variable)
// and member functions(methods) together into a single
// unit is called encapsulation
// while restricting direct access to the data using access
// specifier
// in simple words combining the variable and
// functions inside a class
// making data private so that it can not be accessed
// directly from outside the class
// providing public methods to access and modify
// private data
// controlling how data is used and upadated
// real time exmple:ATM machine
// when you withdraw mony
// you enter your pin
// select withdrawl option
// enter the amount
// atm checks the balance
// if sufficient balance is available
// money is withdrawn
// you cannot directly access the banks internal
// database and change your balance
// why do we need encapsulation?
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
// what is the problem?
// any one can directly modify the balance
// access specifier:
// public            public        private                 protected
// inside class        yes       same                        yes
// derived class       yes       no                          yes
// outside class       yes       no                          no

// private modifier