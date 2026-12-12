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
    int smallest = a[0];
    for (int i = 0; i < n; i++)
    {
        if (a[i] < smallest)
        {
            smallest = a[i];
        }
    }

    cout << "The minimun element in array is : " << smallest << endl;
    return 0;
}