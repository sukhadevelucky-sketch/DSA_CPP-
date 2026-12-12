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
    int largest = a[0];
    for (int i = 0; i < n; i++)
    {
        if (a[i] > largest)
        {
            largest = a[i];
        }
    }
    cout << "The largest element is :" << largest << endl;

    return 0;
}