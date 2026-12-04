/*
  # Hirerarchical inheritance #
- Multiple childs classes inherits properties and function from
  a single parent class is called hirerarchical inheritance .
-in simple word one parent class has multiple child classes .
- EX:- College managment system.
*/

#include <iostream>
using namespace std;
class person
{
public:
    string name;
    int age;
    void show()
    {
        cout << "Name :" << name << endl;
        cout << "Age :" << age << endl;
    }
};
class student : public person
{
public:
    int roll_no;
    void display()
    {
        cout << "---STUDENT DETAIL---" << endl;
        show();
        cout << "Roll number is :" << roll_no << endl;
    }
};
class teacher : public person
{
public:
    int Emp_id;
    void print()
    {
        cout << "---TEACHER DETAIL---" << endl;
        show();
        cout << "Teacher Employee ID :" << Emp_id << endl;
    }
};
int main()
{
    student s1;
    teacher t1;
    s1.name = "Lucky";
    s1.age = 19;
    s1.roll_no = 74;
    t1.name = "k";
    t1.age = 45;
    t1.Emp_id = 010101;
    s1.display();
    t1.print();
}