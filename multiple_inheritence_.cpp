/*  MULTIPLE INHERITENCE.
whene one child class inherits form two or more parent class
it is called multiple inherits .
*/

#include <iostream>
using namespace std;
class father
{
public:
    void land()
    {
        cout << "Father has a land ...\n";
    }
};
class mother
{
public:
    void house()
    {
        cout << "Mother has a house ...\n";
    }
};
class son : public father, public mother
{
public:
    void property()
    {
        cout << "Son has a house and land ... \n";
    }
};
int main()
{
    son s1;
    s1.land();
    s1.house();
    s1.property();
}