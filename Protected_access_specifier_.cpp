#include <iostream>
using namespace std;
class Parent
{
protected:
    int salary = 60000;
};
class child : public Parent
{
public:
    void printdata()
    {
        cout << "Salary = " << salary << endl;
    }
};
int main()
{
    child c1;
    c1.printdata();
}