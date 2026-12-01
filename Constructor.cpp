#include <iostream>
using namespace std;
class student
{
public:
    int student_ID;
    int age;
    string name;

    student()
    {
        cout << "This is default constructor.\n";
    }
    student(int a, int b, string c)
    {
        student_ID = a;
        age = b;
        name = c;
    }
    void printdata()
    {
        cout << "The student id is :" << student_ID << "\n";
        cout << "The student age is :" << age << "\n";
        cout << "The student name is :" << name << "\n";
    }
};
int main()
{
    student s1(007, 19, "Lucky"); // Giving the function input,ex- fuction obj (input,input,input);
    s1.printdata();               // function calling.
    student s2;                   // default constructor calling .
}
