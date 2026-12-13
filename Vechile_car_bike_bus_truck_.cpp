#include <iostream>
using namespace std;
class Vechile
{
public:
    void show()
    {
        cout << "---Vechile seating capacity---" << endl;
    }
};
class Car
{
public:
    void seating()
    {
        cout << "Car capacity : 4" << endl;
    }
};
class Bike
{
public:
    void seating()
    {
        cout << "Bike capacity : 2" << endl;
    }
};
class Truck
{
public:
    void seating()
    {
        cout << "Truck capacity : 4" << endl;
    }
};
class Bus
{
public:
    void seating()
    {
        cout << "Car capacity : 30" << endl;
    }
};
int main()
{
    Vechile v1;
    Car c1;
    Bike b1;
    Truck t1;

    v1.show();
    c1.seating();
    b1.seating();
    t1.seating();
}