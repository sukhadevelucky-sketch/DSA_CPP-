// Create Vehicle, Car and ElectricCar classes. Add suitable properties at each level .
#include <iostream>
using namespace std;
class vehicle
{
public:
    string Brand;
};
class car : public vehicle
{
public:
    int seating_capacity;
};
class Electric_car : public car
{
public:
    int battery_capacity;
    void display()
    {
        cout << "Car brand :" << Brand << endl;
        cout << "Car seating capacity :" << seating_capacity << endl;
        cout << "Car Battery capacity :" << battery_capacity << "KM/h" << endl;
    }
};
int main()
{
    Electric_car e1;
    e1.Brand = "Tesla";
    e1.seating_capacity = 4;
    e1.battery_capacity = 75;
    cout << "----CAR DETAIL----" << endl;
    e1.display();
}