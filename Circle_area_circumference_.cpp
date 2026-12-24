//  area = pi * r * r
//  circum = 2 *p1 *r
#include <iostream>
using namespace std;
class circle
{
private:
    float radius;

public:
    void set(float r)
    {
        radius = r;
    }

    float get_area()
    {
        return 3.14 * radius * radius;
    }

    float get_circumference()
    {
        return 2 * 3.14 * radius;
    }
};
int main()

{
    circle c;
    c.set(12);
    cout << "The area of circle is :" << c.get_area() << endl;
    cout << "The circumference of circle is :" << c.get_circumference() << endl;

    return 0;
}