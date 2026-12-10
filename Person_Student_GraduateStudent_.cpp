#include <iostream>
using namespace std;
class person
{
public:
    string name;
    void person_print()
    {
        cout << "Name :" << name << endl;
    }
};
class student : public person
{
public:
    int enroll_no;
    void student_print()
    {
        cout << "Enrollment number :" << enroll_no << endl;
    }
};
class GraduateStudent : public student
{
public:
    string degree;
    void Graduatestudent()
    {
        cout << "----EDUCATION DETAIL----" << endl;
        person_print();
        student_print();
        cout << "Degree name :" << degree << endl;
    }
};
int main()
{
    GraduateStudent Gs1;
    Gs1.name = "Lucky";
    Gs1.enroll_no = 777;
    Gs1.degree = "B.C.A";
    Gs1.Graduatestudent();
}