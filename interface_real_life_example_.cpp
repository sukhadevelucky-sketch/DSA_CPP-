#include <iostream>
using namespace std;
class payment
{
public:
    virtual void pay() = 0;
};
class Google_pay : public payment
{
public:
    void pay()
    {
        cout << " 1.Pay money through google pay ." << endl;
    }
};
class Phone_pay : public payment
{
public:
    void pay()
    {
        cout << " 2.Pay money through Phone pay ." << endl;
    }
};
class Navi : public payment
{
public:
    void pay()
    {
        cout << " 3.Pay money through Navi upi ." << endl;
    }
};
int main()
{
    Google_pay g1;
    Phone_pay p1;
    Navi n1;
    g1.pay();
    p1.pay();
    n1.pay();

    return 0;
}