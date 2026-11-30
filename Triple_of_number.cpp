#include <iostream>
using namespace std;
int main()
{
    int num;
    int a = 1;

    cout << "Enter the num :";
    cin >> num;
    cout << "Triple numbers ....." << endl;
    do
    {
        cout << a << " Triple numbe is = " << a + a + a << endl;
        a++;

    } while (a <= num);
}