/*
when a class inherits another class and a third class inherits
that derived class its is call multilevel inheritence .

          Grand-father
              |
            Father
              |
             son
*/
#include <iostream>
using namespace std;
class grandfather
{
public:
    void house()
    {
        cout << "Grand-father has a house....\n";
    }
};
class father : public grandfather
{
public:
    void car()
    {
        cout << "Father has a car.... \n";
    }
};
class son : public father
{
public:
    void bike()
    {
        cout << "Son has bike.... \n";
    }
};
int main()
{
    son s1;
    s1.house();
    s1.car();
    s1.bike();
}