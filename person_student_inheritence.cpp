#include <iostream>
using namespace std;
class person
{
public:
    string name;
    int age;
};
class student : public person
{
public:
    int roll_no;
    void display()
    {
        cout << "Student name is :" << name << endl;
        cout << "Student age is :" << age << endl;
        cout << "Student roll number is :" << roll_no << endl;
    }
};
int main()
{
    student s1;
    cout << "Enter the student name : ";
    cin >> s1.name;
    cout << "Enter the student age : ";
    cin >> s1.age;
    cout << "Enter the student roll number : ";
    cin >> s1.roll_no;
    cout << "....STUDENT DETAIL.... " << endl;
    s1.display();
}