#include <iostream>
using namespace std;
int main()
{

    int arr[5];
    cout << "Enter the 5 integer in array :" << endl;
    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }
    cout << "The first element is  :" << arr[0] << endl;
    cout << "The last  element  is :" << arr[4] << endl;
    return 0;
}