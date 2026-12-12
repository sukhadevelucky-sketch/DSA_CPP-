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
    int smallest = a[0], index = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] < smallest)
        {
            smallest = a[i];
            index = i;
        }
    }
    cout << "The smallest element of array is : " << smallest << endl;
    cout << "The index of smallest element is :" << index << endl;
    return 0;
}
