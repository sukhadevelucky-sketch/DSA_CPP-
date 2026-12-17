//   What is abstarction
// Abstarction means hiding unnecessary implementation details
// and showing only information to the user.
// the user knows what a function does but
// does not need to know how it works internally
// real time examples
// ATM card
#include <iostream>
using namespace std;
class ATM
{
public:
    void withdrwal()
    {
        cout << "Cash withdrwal succesfully";
    }
};
int main()
{
    ATM object;
    object.withdrwal();
}
