#include <iostream>
using namespace std;
class Animal
{
public:
    void Animal_sound()
    {
        cout << "---ANIMAL SOUND---" << endl;
    }
};
class Dog : public Animal
{
public:
    void sound()
    {
        cout << "Dog sound : Woof Woof" << endl;
    }
};
class Cow : public Animal
{
public:
    void sound()
    {
        cout << "Cow sound : Moo Moo" << endl;
    }
};
class Hourse : public Animal
{
public:
    void sound()
    {
        cout << "Hourse : Neigh Neigh" << endl;
    }
};
class Cat : public Animal
{
public:
    void sound()
    {
        cout << "Cat sound : Meow Meow" << endl;
    }
};
int main()
{
    Animal a1;
    Dog d1;
    Cow c1;
    Hourse h1;
    Cat ca1;

    a1.Animal_sound();
    d1.sound();
    c1.sound();
    h1.sound();
    ca1.sound();
}