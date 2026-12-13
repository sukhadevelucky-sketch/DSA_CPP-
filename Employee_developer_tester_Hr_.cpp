#include <iostream>
using namespace std;
class Employee
{
public:
    string name;
    int EMP_ID;
    void display()
    {
        cout << "Name :" << name << endl;
        cout << "Employee ID :" << EMP_ID << endl;
    }
};
class Developer : public Employee
{
public:
    void work()
    {
        cout << "Job: Development" << endl;
        cout << "Language: C++" << endl;
    }
};
class Tester : public Employee
{
public:
    void work()
    {
        cout << "Job: Testing" << endl;
        cout << "Tool: Selenium" << endl;
    }
};
class HR : public Employee
{
public:
    void work()
    {
        cout << "Job: HR" << endl;
        cout << "Work: Recuriment" << endl;
    }
};
int main()
{
    Employee e1;
    Developer d1;
    Tester t1;
    HR h1;

    d1.name = "Lucky";
    d1.EMP_ID = 101;
    t1.name = "Ritesh";
    t1.EMP_ID = 102;
    h1.name = "Pushpak";
    h1.EMP_ID = 103;

    cout << "----DEVELOPER----" << endl;
    d1.display();
    d1.work();

    cout << "----TESTER----" << endl;
    t1.display();
    t1.work();

    cout << "----HR----" << endl;
    h1.display();
    h1.work();
}