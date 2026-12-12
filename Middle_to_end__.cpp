#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the size:" << endl;
    cin >> n;

    int arr[n];
    cout << "Enter the array element:" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << "Middle toward the end" << endl;
    for (int i = n / 2; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}