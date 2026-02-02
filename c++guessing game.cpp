#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

int main()
{
    srand(time(0));
    int number = rand() % 20;
    int guess;
    cout << "Guess the number even(o) or odd(1)" << endl;
    cin >> guess;

    if(number % 2 == 0)
    {
        if(guess == 0)
            cout << "Your guess is yay even" << endl;
        else
            cout << "your guess is nay even" << endl;
    }
    else
    {
        if(guess == 1)
            cout << "your guess is yay odd" << endl;
        else
            cout << "your guess is nay odd" << endl;
    }

    return 0;
}