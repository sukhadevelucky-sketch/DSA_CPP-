// Create an Employee class with a default constructor,
//  and a parameterized constructor.
//  Keep employee ID and salary private.
#include <iostream>
using namespace std;
class Employee
{
private:
    int EMP_ID;
    float Salary;

public:
    Employee()
    {
        EMP_ID = 0;
        Salary = 0;
    }
    Employee(int E, float S)
    {
        EMP_ID = E;
        Salary = S;
    }
    void display()
    {
        cout << "Employee ID :" << EMP_ID << endl;
        cout << "Employee Salary :" << Salary << endl;
    }
};
int main()
{
    Employee e2;
    Employee e1(101, 30000);

    cout << "===Parameterized constructor===" << endl;
    e1.display();
    cout << endl;
    cout << "===Default constructor===" << endl;
    e2.display();
    return 0;
}