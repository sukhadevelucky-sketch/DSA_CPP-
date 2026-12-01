// what is class ?
// class is a real world entity or a blueprint .
// class contian method(variable and its value) and function.
/*class syntax :
class classname
{
public :
 variable (method);
 funtion();
 };
 int main()
 {
  object making ;
  object calling ;
 }
 */

#include <iostream>
using namespace std;
class student
{
public:
    int student_ID = 007;
    int age = 19;
    string name = "Lucky";

    void printdata()
    {
        cout << "The student id :" << student_ID << "\n";
        cout << "The student age :" << age << "\n";
        cout << "The student name :" << name << "\n";
    }
    void add()
    {
        int a = 10, b = 20;
        cout << "Addition :" << a + b << "\n";
    }
    int subtract() // int datatype is used when we return the any value in function.
    {
        int a = 20, b = 10;
        return a - b;
    }
};
int main()
{
    student s1;
    // cout << "The student id :" << s1.student_ID << "\n";
    // cout << "The student age :" << s1.age << "\n";
    // cout << "The student name :" << s1.name << "\n";
    s1.printdata();
    s1.add();
    cout << "Subtraction : " << s1.subtract(); // print the return vlaue.
}
