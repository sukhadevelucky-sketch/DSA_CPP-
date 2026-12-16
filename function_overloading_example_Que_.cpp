#include <iostream>
using namespace std;
class student
{
public:
    void print_data(string name)
    {
        cout << "Name :" << name << endl;
    }
    void print_data(string name, int age)
    {
        cout << "Name :" << name << endl;
        cout << "Age :" << age << endl;
    }
    void print_data(string name, int age, float marks)
    {
        cout << "Name :" << name << endl;
        cout << "Age :" << age << endl;
        cout << "Total marks :" << marks << endl;
    }
};
int main()
{
    student s1;

    s1.print_data("Lucky");
    cout << endl;
    s1.print_data("Ojash", 18);
    cout << endl;
    s1.print_data("Utkrash", 19, 90.83);
    cout << endl;
}
