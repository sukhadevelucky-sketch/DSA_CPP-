// 18. Input an array and print the sum of elements at even indices.
#include <iostream>
using namespace std;

int main()
{
    int n, sum = 0;
    cout << "Enter the array size : " << endl;
    cin >> n;
    cout << "Enter the array element :" << endl;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i < n; i += 2)
    {

        sum = sum + a[i];
    }
    cout << "The even index sum is : " << sum << endl;
    return 0;
}