#include <iostream>
using namespace std;
class Employee
{
private:
    int Emp_ID;
    string name;

public:
    void set_Emp_ID(int i)
    {
        Emp_ID = i;
    }
    void set_name(string n)
    {
        name = n;
    }

    int get_Emp_ID()
    {
        return Emp_ID;
    }
    string get_name()
    {
        return name;
    }
};
int main()
{
    Employee e1;
    e1.set_Emp_ID(101);
    e1.set_name("Lucky");
    cout << "Employee Id :" << e1.get_Emp_ID() << endl;
    cout << "Employee name : " << e1.get_name() << endl;
    return 0;
}