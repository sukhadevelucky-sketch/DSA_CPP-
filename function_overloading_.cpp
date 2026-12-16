/*        *what is polymorphism?*
-one name many forms
//it allows a single function,operator,or interface to
//perform different operations depending on the situations
//types of polymorhism
//1)compile time 2)run time
//function overloading operator overloading
//2) run time polymorphism==>function overriding
//virtual functions

  *** Function overloading ***
//when multiple functions have the same name but fifferent
//parameters its called function overloading
*/
#include <iostream>
using namespace std;
class calcultion
{
public:
    int addition(int a, int b)
    {
        return a + b;
    }
    int addition(int a, int b, int c)
    {
        return a + b + c;
    }
    int addition(double a, double b)
    {
        return a + b;
    }
};
int main()
{
    calcultion obj;
    cout << "Adition 1 :" << obj.addition(10, 20) << endl;
    cout << "Adition 2 :" << obj.addition(10, 20, 50) << endl;
    cout << "Adition 3 :" << obj.addition(10, 29) << endl;
}
