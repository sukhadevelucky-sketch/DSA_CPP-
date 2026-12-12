#include <iostream>
using namespace std;

int main()
{
    int n, sum = 0;
    cout << " Enter the array size here :";
    cin >> n;
    int a[n];
    cout << " Enter the array element :";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++)
    {
        if (i % 2 != 0)
        {
            sum = sum + a[i];
        }
    }
    cout << " The sum of odd index :" << sum;
    return 0;
}