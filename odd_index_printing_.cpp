#include <iostream>
using namespace std;

int main()
{
    int a[10];
    int count = 0;
    cout << "Enter the 10 interger :" << endl;
    for (int i = 0; i < 10; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i < 10; i++)
    {
        if (i % 2 != 0)
        {
            count++;
        }
    }
    cout << "The number of odd indices :" << count << endl;
    return 0;
}