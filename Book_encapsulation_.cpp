#include <iostream>
using namespace std;
class Book
{
private:
    string Title;
    string author;

public:
    void update(string t, string a)
    {
        Title = t;
        author = a;
    }

    void display()
    {
        cout << "Book Title :" << Title << endl;
        cout << "Author name :" << author << endl;
    }
};
int main()
{
    Book b;
    b.update("Harry potter", "J.K.Rowling");
    b.display();
    return 0;
}