// single - one parent one child .
// multilevel - grand parent -> parent -> child.
// multiple -one child inherits multiple parents.
// hirarchical - multiple children inherits one parent class.
// hybride - combination of two or more inheritence types.

#include <iostream>
using namespace std;
class parent
{
public:
    void parent_class_method()
    {
        cout << "This is parent class method. \n";
    }
};
class child : public parent
{
public:
    void child_class_method()
    {
        cout << "Thid is child class method. \n";
    }
};
int main()
{
    child c1;
    c1.parent_class_method();
    c1.child_class_method();
}