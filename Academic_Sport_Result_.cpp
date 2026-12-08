#include <iostream>
using namespace std;
class Academic
{
public:
    int Academic_marks;
};
class Sport
{
public:
    int Sport_marks;
};
class combine_result : public Academic, public Sport
{
public:
      void print_result()
    {
        cout << "Academic marks :" << Academic_marks << endl;
        cout << "Sport marks :" << Sport_marks << endl;
        cout << "Combine Result :" << Academic_marks + Sport_marks << endl;
    }
};
int main()
{
    combine_result c1;
    cout << "Enter the academic marks :";
    cin >> c1.Academic_marks;
    cout << "Enter the sport marks :";
    cin >> c1.Sport_marks;
    cout << "----RESULT----" << endl;
    c1.print_result();
}