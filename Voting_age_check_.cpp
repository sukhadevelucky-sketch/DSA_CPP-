//	Create a VotingEligibility class with private age.
// Add a method that reports whether the person is eligible to vote.
#include <iostream>
using namespace std;
class Voting_Eligibility
{
private:
    int age;

public:
    void set_age(int a)
    {
        age = a;
    }

    void check_vote_eligibility()
    {
        if (age >= 18)
        {
            cout << "The person is Eligiable for vote ." << endl;
        }
        else
        {
            cout << "Not Eligiable for voting." << endl;
        }
    }
    int get_age()
    {
        return age;
    }
};
int main()
{
    Voting_Eligibility v1;
    v1.set_age(2);
    cout << "The person entered age is :" << v1.get_age() << endl;
    v1.check_vote_eligibility();
    return 0;
}