//	Create Animal, Mammal and Dog classes. Add one function to each class and call all three.
#include <iostream>
using namespace std;
class animal
{
public:
    void walk()
    {
        cout << "Animal's walk and drink water." << endl;
    }
};
class mammal : public animal
{
public:
    void eat()
    {
        cout << "Mammal eat food.." << endl;
    }
};
class dog : public mammal
{
public:
    void bark()
    {
        cout << "Dog barking on people..." << endl;
    }
};
int main()
{
    dog d1;
    d1.walk();
    d1.eat();
    d1.bark();
}