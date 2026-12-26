// Guess the Number Game
// The computer chooses a secret number from 1 to 100.
// The player guesses until the number is correct.

#include <iostream>   // for cout and cin
#include <cstdlib>    // for rand() and srand()
#include <ctime>      // for time()
using namespace std;

int main() {
    // Make the secret number different every time we play
    srand(time(0));

    // Secret number: from 1 to 100
    int secret = rand() % 100 + 1;

    int guess = 0;       // the player's guess
    int attempts = 0;    // how many guesses

    cout << "Welcome to Guess the Number!" << endl;
    cout << "I chose a number from 1 to 100. Try to guess it." << endl;

    // Repeat while the guess is not correct
    while (guess != secret) {
        cout << "Your guess: ";
        cin >> guess;
        attempts = attempts + 1;

        if (guess < secret) {
            cout << "Too small! Try a bigger number." << endl;
        } else if (guess > secret) {
            cout << "Too big! Try a smaller number." << endl;
        }
    }

    cout << "You win! The secret number was " << secret << "." << endl;
    cout << "Attempts: " << attempts << endl;

    return 0;
}
