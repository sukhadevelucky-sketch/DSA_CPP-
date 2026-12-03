#include <iostream>
using namespace std;
class animal
{
public:
    void eat()
    {
        cout << "Animals is eating \n";
    }
};
class Dog : public animal
{
public:
    void bark()
    {
        cout << "Dog is barking \n";
    }
};
int main()
{
    Dog d1;
    d1.eat();
    d1.bark();
}