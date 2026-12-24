#include <iostream>
using namespace std;
class Employee
{
private:
    int salary;

public:
    void set(int s)
    {
        if (s > 0)
        {
            salary = s;
            cout << "Salary set successfully." << endl;
        }
        else
        {
            cout << "Error : Invalid value entered." << endl;
        }
    }
    int get() { return salary; }
};
int main()
{
    Employee e1;
    e1.set(20000);
    cout << "The employee salary is  :" << e1.get() << endl;
    return 0;
}