#include <iostream>
using namespace std;
class shape
{
public:
    void display()
    {
        cout << "It's  a shape...." << endl;
    }
};
class rectangle : public shape
{
public:
    float length;
    float width;
    void show()
    {
        cout << "The length of rectangle is :" << length << endl;
        cout << "The width of rectangle is :" << width << endl;
        cout << "The area of rectangel is :" << length * width << endl;
    }
};
int main()
{
    rectangle r1;
    cout << "Enter the length :";
    cin >> r1.length;
    cout << "Enter the width :";
    cin >> r1.width;
    cout << "....RECTANGLE DETAIL...." << endl;
    r1.display();
    r1.show();
}