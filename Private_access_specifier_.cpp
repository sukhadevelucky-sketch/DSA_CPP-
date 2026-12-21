#include <iostream>
using namespace std;
class student
{
private:
    int age;

public:
    void setage(int a)
    {
        age = a;
    }
    void printdata()
    {
        cout << "Age = " << age << endl;
    }
};
int main()
{
    student s1;
    // s1.age=23;
    s1.setage(22);
    s1.printdata();
}