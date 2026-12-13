#include <iostream>
using namespace std;
class Account
{
public:
    void display()
    {
        cout << "---Type's of Account---" << endl;
    }
};
class Saving_account
{
public:
    void show()
    {
        cout << "1.Saving Account" << endl;
    }
};
class Current_account
{
public:
    void show()
    {
        cout << "2.Current Account" << endl;
    }
};
class Salary_accont
{
public:
    void show()
    {
        cout << "3.Salary Account" << endl;
    }
};
int main()
{
    Account a1;
    Salary_accont s1;
    Current_account c1;
    Saving_account sa1;

    a1.display();

    sa1.show();
    c1.show();
    s1.show();
}