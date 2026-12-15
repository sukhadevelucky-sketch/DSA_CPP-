
// Program need's improvement .

#include <iostream>
using namespace std;

int Play_Quize();

int main()
{
    char play_again_input;
replay:
    cout << "=========== C++ Quiz application ================" << endl;
    cout << "1.Total Questions: 10." << endl;
    cout << "2.Each question carries 1 mark." << endl;
    cout << "3.No negative marking." << endl;
    cout << "4.Passing Marks: 6 ." << endl;

    int Quize_result = Play_Quize();
    cout << "=========  Quiz Result  =============" << endl;
    cout << "The total score is :" << Quize_result << "/10" << endl;
    cout << "Percentage :" << Quize_result * 10 << "%" << endl;
    if (Quize_result >= 6)
    {
        cout << "Congratulations! You passed the quiz." << endl;
    }
    else
    {
        cout << "Better luck next time! You failed the quiz." << endl;
    }
again_game:
    cout << "Do you want to play agian press (Y/N)" << endl;
    cin >> play_again_input;
    if (play_again_input == 'Y' || play_again_input == 'y')
    {
        goto replay;
    }
    else if (play_again_input == 'N' || play_again_input == 'n')
    {
        cout << "Thanks for playing this game " << endl;
    }
    else
    {
        cout << " Invalid input entered " << endl;
        goto again_game;
    }

    return 0;
}

int Play_Quize()
{
    char start_input;
    char option_input;
    int score = 0;
new_enter:
    cout << "========  To start the Quize press the Ss button   =======" << endl;
    cin >> start_input;
    if (start_input == 's' || start_input == 'S')
    {
        cout << "Q1.Who developed C++ ?  " << endl;

        cout << " A. Dennis Ritchie " << endl;
        cout << " B. Bjarne Stroustrup " << endl;
        cout << " C. James Gosling " << endl;
        cout << " D. Guido van Rossum " << endl;
        cin >> option_input;
        if (option_input == 'b' || option_input == 'B')
        {
            cout << "****Correct answer****" << endl;
            cout << "--Bjarne Stroustrup developed C++.--" << endl;
            score++;
            cout << "Current Score: " << score << endl;
        }
        else
        {
            cout << "Wrong Answer! Correct answer is  B. Bjarne Stroustrup" << endl;
        }

        cout << "Q2.Which symbol is used to end a statement in C++?  " << endl;
        cout << " (A) .  (B) : (C) ;   (D) ,  " << endl;
        cin >> option_input;
        if (option_input == 'C' || option_input == 'c')
        {
            cout << "****Correct answer****" << endl;
            cout << "--A semicolon (;) terminates most C++ statements.--" << endl;
            score++;
            cout << "Current Score: " << score << endl;
        }
        else
        {
            cout << "Wrong Answer! Correct answer is (C) semicolon (;)" << endl;
        }

        cout << "Q3.Which function is the starting point of a C++ program ?" << endl;
        cout << " A. start() B. main()  C. begin()    D. run() " << endl;
        cin >> option_input;
        if (option_input == 'B' || option_input == 'b')
        {
            cout << "****Correct answer****" << endl;
            cout << "--Program execution starts from main().--" << endl;
            score++;
            cout << "Current Score: " << score << endl;
        }
        else
        {
            cout << "Wrong Answer! Correct answer is B. main() " << endl;
        }

        cout << "Q4.Which header file is used for cout and cin? " << endl;
        cout << " (A) stdio.h  (B) conio.h  (C) iostream  (D) string.h " << endl;
        cin >> option_input;
        if (option_input == 'C' || option_input == 'c')
        {
            cout << "****Correct answer****" << endl;
            cout << "--iostream provides standard input and output streams.--" << endl;
            score++;
            cout << "Current Score: " << score << endl;
        }
        else
        {
            cout << "Wrong Answer! Correct answer is C. iostream " << endl;
        }

        cout << "Q5.Which operator is used for output in C++?" << endl;
        cout << "A. <<  B. >>  C. &&  D. !=  " << endl;
        cin >> option_input;
        if (option_input == 'a' || option_input == 'A')
        {
            cout << "****Correct answer****" << endl;
            cout << "--The insertion operator (<<) is used with cout.--" << endl;
            score++;
            cout << "Current Score: " << score << endl;
        }
        else
        {
            cout << "Wrong Answer! Correct answer is A. << " << endl;
        }

        cout << "Q6. Which data type is used to store whole numbers ? " << endl;
        cout << " A. float  B. int  C. char   D. double " << endl;
        cin >> option_input;
        if (option_input == 'B' || option_input == 'b')
        {
            cout << "****Correct answer****" << endl;
            cout << "--int stores integer values.--" << endl;
            score++;
            cout << "Current Score: " << score << endl;
        }
        else
        {
            cout << "Wrong Answer! Correct answer is B. int" << endl;
        }

        cout << "Q7.Which keyword is used to declare a constant? " << endl;
        cout << "A. static  B. fixed  C. const  D. final  " << endl;
        cin >> option_input;
        if (option_input == 'c' || option_input == 'C')
        {
            cout << "****Correct answer****" << endl;
            cout << "--The const keyword declares a constant.--" << endl;
            score++;
            cout << "Current Score: " << score << endl;
        }
        else
        {
            cout << "Wrong Answer! Correct answer is C. const " << endl;
        }

        cout << "Q8.What is the correct way to write a single-line comment? " << endl;
        cout << " A. /* comment */  B. // comment   C. # comment   D. <!-- comment --> " << endl;
        cin >> option_input;
        if (option_input == 'B' || option_input == 'b')
        {
            cout << "****Correct answer****" << endl;
            cout << "-- // starts a single-line comment.--" << endl;
            score++;
            cout << "Current Score: " << score << endl;
        }
        else
        {
            cout << "Wrong Answer! Correct answer is B. // comment " << endl;
        }

        cout << "Q9.Which loop executes at least once? " << endl;
        cout << " A. for loop  B. while loop  C. do-while loop  D. nested loop" << endl;
        cin >> option_input;
        if (option_input == 'c' || option_input == 'C')
        {
            cout << "****Correct answer****" << endl;
            cout << "--A do-while loop checks its condition after executing the body.--" << endl;
            score++;
            cout << "Current Score: " << score << endl;
        }
        else
        {
            cout << "Wrong Answer! Correct answer is C. do-while loop" << endl;
        }

        cout << "Q10.Which operator is used to find the remainder?  " << endl;
        cout << " A. /  B. *  C. %    D. +  " << endl;

        cin >> option_input;
        if (option_input == 'c' || option_input == 'C')
        {
            cout << "****Correct answer****" << endl;
            score++;
            cout << "--The modulus operator (%) returns the remainder.--" << endl;
            cout << "Current Score: " << score << endl;
        }
        else
        {
            cout << "Wrong Answer! Correct answer is  C. %   " << endl;
        }

        return score;
    }
    else
    {
        cout << " Invalid input entered" << endl;
        goto new_enter;
    }
}