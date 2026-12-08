#include <iostream>
using namespace std;
class Father
{
public:
    string father_name;
};
class Mother
{
public:
    string mother_name;
};
class Son : public Father, public Mother
{
public:
    string son_name;
    void print_info()
    {
        cout << "Father name :" << father_name << endl;
        cout << "Mother name :" << mother_name << endl;
        cout << "Son name :" << son_name << endl;
    }
};
int main()
{
    Son s1;
    cout << "Enter the Father name :";
    cin >> s1.father_name;
    cout << "Enter the Mother name :";
    cin >> s1.mother_name;
    cout << "Enter the Son name :";
    cin >> s1.son_name;
    cout << "----DETAILS----" << endl;
    s1.print_info();
}