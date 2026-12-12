#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the array size :";
    cin >> n;
    int a[n];
    cout << "Enter the array element : ";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    cout << " The first element of array : " << a[0] << endl;
    cout << " The last element of array : " << a[n - 1] << endl;
    if (a[0] > a[n - 1])
    {
        cout << " The difference of first and last element is :" << a[0] - a[n - 1] << endl;
    }
    else
    {
        cout << " The difference of first and last element is: " << a[n - 1] - a[0] << endl;
    }
    return 0;
}