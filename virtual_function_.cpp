#include <iostream>
using namespace std;
class Animal
{
public:
    virtual void sound()
    {
        cout << "Animal makes sound's ." << endl;
    }
};
class Dog : public Animal
{
public:
    void sound()
    {
        cout << "Dog barking." << endl;
    }
};
class Cat : public Animal
{
public:
    void sound()
    {
        cout << "Cat meow" << endl;
    }
};
int main()
{
    Animal *ptr;
    Dog d1;
    Cat c1;
    ptr = &d1;
    ptr->sound();
    ptr = &c1;
    ptr->sound();
}