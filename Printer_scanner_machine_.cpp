#include <iostream>
using namespace std;
class Printer
{
public:
    void show()
    {
        cout << "Printing document." << endl;
    }
};
class Scanner
{
public:
    void display()
    {
        cout << "Scanneing the document." << endl;
    }
};
class Multi_function_machine : public Printer, public Scanner
{
public:
    void print()
    {
        cout << "Multi function is ready." << endl;
    }
};
int main()
{
    Multi_function_machine m1;
    m1.print();
    m1.show();
    m1.display();
}