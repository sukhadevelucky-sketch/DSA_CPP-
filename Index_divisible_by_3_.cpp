#include <iostream>
using namespace std;

int main()
{
    int a[10];
    cout << "Enter the integer in element:" << endl;
    for (int i = 0; i < 10; i++)
    {
        cin >> a[i];
    }
    cout << "The element at indices divisble by 3 are :" << endl;
    cout << "Index" << "  " << "Element" << endl;
    for (int i = 0; i < 10; i++)
    {
        if (i % 3 == 0)
        {
            cout << i << "   " << a[i] << endl;
        }
    }
    return 0;
}