#include <iostream>
using namespace std;
int main()
{
    int num;
    int a = 1;

    cout << "Enter the num :";
    cin >> num;
    cout << "Double numbers ....." << endl;
    do
    {
        cout << a << " Double numbe is = " << a + a << endl;
        a++;

    } while (a <= num);
}