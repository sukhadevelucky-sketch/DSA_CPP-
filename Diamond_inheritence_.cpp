#include <iostream>
using namespace std;
class A
{
public:
    string name;
    void print_name()
    {
        cout << "name:" << name << endl;
    }
};
class B : virtual public A
{
public:
    int roll_No;
    void print_roll_no()
    {
        cout << "Roll no :" << roll_No << endl;
    }
};
class C : virtual public A
{
public:
    int age;
    void print_age()
    {
        cout << "Age :" << age << endl;
    }
};
class D : virtual public A, virtual public B, virtual public C
{
public:
    int marks;
    void print_marks()
    {
        cout << "Marks:" << marks << endl;
    }
};
int main()
{
    D obj;
    obj.name = "Lucky";
    obj.roll_No = 74;
    obj.age = 19;
    obj.marks = 88;
    obj.print_name();
    obj.print_roll_no();
    obj.print_age();
    obj.print_marks();

    return 0;
}