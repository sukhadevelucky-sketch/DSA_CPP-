#include <iostream>
using namespace std;
class vechile
{
public:
    string brand;
    float speed;
};
class car : public vechile
{
public:
    int seating_capacity;
    void display()
    {
        cout << "car brand  :" << brand << endl;
        cout << "car speed  :" << speed << "Km/h" << endl;
        cout << "car seating capacity :" << seating_capacity << endl;
    }
};
int main()
{
    car c1;
    cout << "Enter the car brand:";
    cin >> c1.brand;
    cout << "Enter the car speed:";
    cin >> c1.speed;
    cout << "Enter the car seating capacity:";
    cin >> c1.seating_capacity;
    cout << "....CAR DETAIL...." << endl;
    c1.display();
}