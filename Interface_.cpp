// what is interface?
// an interface defines what functions a class must implement
// without providing their actual implementation
// c++ does not have a separate interface keyword
// like java
// syntax:
//  class Myinterface {
//      public:
//      virtual void  printdata()=0;
//      //=0 makes it a pure virtual function
//  };

#include <iostream>
using namespace std;
class animal
{
public:
    virtual void sound() = 0;
};
class Dog : public animal
{
public:
    void sound()
    {
        cout << "Dog's barks" << endl;
    }
};
class Cat : public animal
{
public:
    void sound()
    {
        cout << "Cat's meows" << endl;
    }
};
int main()
{
    Dog d1;
    Cat c1;
    d1.sound();
    c1.sound();
    return 0;
}