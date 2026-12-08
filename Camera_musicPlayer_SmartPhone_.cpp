#include <iostream>
using namespace std;
class Camera
{
public:
    void show()
    {
        cout << "1.It take phone's " << endl;
    }
};
class Music_Player
{
public:
    void display()
    {
        cout << "2.Play music. " << endl;
    }
};
class Smart_Phone : public Camera, public Music_Player
{
public:
    void print()
    {
        cout << "Feature's of smart phone:" << endl;
    }
};
int main()
{
    Smart_Phone s1;
    s1.print();
    s1.show();
    s1.display();
}