#include <iostream>
using namespace std;
class Employee
{
public:
    void work()
    {
        cout << "Employee working in the office." << endl;
    }
};
class Developer : public Employee
{
public:
    void work()
    {
        cout << "Developer developing the website." << endl;
    }
};
int main()
{
    Employee e1;
    Developer d1;
    e1.work();
    d1.work();
}