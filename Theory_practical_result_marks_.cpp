#include <iostream>
using namespace std;
class Theory
{
public:
    int theory_marks;
};
class Practical
{
public:
    int practical_marks;
};
class combine_result : public Theory, public Practical
{
public:
    void print_result()
    {
        cout << "Theory marks :" << theory_marks << endl;
        cout << "Practical marks :" << practical_marks << endl;
        cout << "Total marks :" << theory_marks + practical_marks << endl;
    }
};
int main()
{
    combine_result c1;
    cout << "Enter the Theory marks :";
    cin >> c1.theory_marks;
    cout << "Enter the practical marks :";
    cin >> c1.practical_marks;
    cout << "----RESULT----" << endl;
    c1.print_result();
}