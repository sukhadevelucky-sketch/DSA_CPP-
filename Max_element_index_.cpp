#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the size of array : ";
    cin >> n;
    int a[n];
    cout << "Enter the array element here : ";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int largest = a[0], index = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > largest)
        {
            largest = a[i];
            index = i;
        }
    }
    cout << "The largest element of array is  : " << largest << endl;
    cout << "The index of largest element of array is : " << index << endl;
    return 0;
}