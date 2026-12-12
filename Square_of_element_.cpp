#include <iostream>
using namespace std;

int main()
{
    int a[] = {3, 6, 9, 12, 15};
    int n = sizeof(a) / sizeof(a[0]);
    cout << "Square of element:" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << a[i] * a[i] << endl;
    }
    return 0;
}