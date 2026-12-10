#include <iostream>
using namespace std;
class University
{
public:
    string University_name;
    void print_university_name()
    {
        cout << "University name :" << University_name << endl;
    }
};
class College : public University
{
public:
    string college_name;
    void print_college_name()
    {
        cout << "College name :" << college_name << endl;
    }
};
class Department : public College
{
public:
    string Department_name;
    void print_department_name()
    {
        cout << "Department name :" << Department_name << endl;
    }
};
int main()
{
    Department d1;
    d1.University_name = "R.T.M.N.U";
    d1.college_name = "DR.Ambedkar college.";
    d1.Department_name = "B.C.A";
    cout << "------STUDENT DETAIL------" << endl;
    d1.print_university_name();
    d1.print_college_name();
    d1.print_department_name();
}