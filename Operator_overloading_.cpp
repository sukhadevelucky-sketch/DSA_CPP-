// operator overloading
//+ +
// it allowes us to give additional meaning to existing
// operator when working with user defined objects
//+ adds two integer
// we can also use + to add two objects

#include <iostream>
using namespace std;
class complex
{
public:
    int real, img;
    complex(int r, int i)
    {
        real = r;
        img = i;
    }
    complex operator+(complex obj)
    {
        complex temp(0, 0);
        temp.real = real + obj.real;
        temp.img = img + obj.img;
        return temp;
    }
    void print_data()
    {
        cout << real << "+" << img << "i" << endl;
    }
};
int main()
{
    complex c1(10, 20);
    complex c2(30, 60);
    complex c3 = c1 + c2;
    c3.print_data();
}