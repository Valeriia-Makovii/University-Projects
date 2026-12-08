#include <iostream>
#include <cstdlib> 
#include <ctime>
#include <string>
#include <cmath>   

using namespace std;

int main() {

    srand(time(0));  // ініціалізація випадкових чисел
    
    string name;
    cout << "Hello, what is your name? " << endl;
    cout << "- ";
    cin >> name; 

    int dificulty;
    cout << "Choose dificulty: ";
    cout << "1 - Easy (1-20)" << endl;
    cout << "2 - Medium (1-50)" << endl;
    cout << "3 - Hard (1-100)" << endl;
    cout << "- ";
    cin >> dificulty;

    int max = 100;
    if (dificulty == 1) {
        max = 20;
    }
    else if (dificulty == 2) {
        max = 50;
    }
    else if (dificulty == 3) {
        max = 100;
    }
    else {
        cout << "Invalid choice. Defaulting to hard (1-100)." << endl;
        max = 100;
    }

    int answer = rand() % max + 1;
    
    cout << "Let's play a game, " << name << "! Guess a number between 1 and " << max;
    cout << ". You have 5 attempts." << endl;

    int guess;
    bool won = false;

    cout << "Attempt 1 of 5" << endl;
    cout << "- ";
    cin >> guess;

    if (guess < 1 || guess > max) {
       cout << "Out of range!" << endl; 
    }
    else if (guess == answer) {
        cout << "Hooray! Victory!" << endl;
        cout << name << ", you won in 1 attempt!" << endl;
        won = true;
    }
    else {
        string hint = "";
        if (guess - answer < 5 && guess - answer > 5 ) {
            hint = " (very close!)";
        }

        if (guess > answer) {
            cout << "It is too big" << hint << endl;
        }
        else {
            cout << "It is too small" << hint << endl;
        }
    }

    
    if (won == false) {
        cout << "Attempt 2 of 5" << endl;
        cout << "- ";
        cin >> guess;

        if (guess < 1 || guess > max) {
            cout << "Out of range" << endl; 
        }
        else if (guess == answer) {
            cout << "Hooray! Victory!" << endl;
            cout << name << ", you won in 2 attempt!" << endl;
            won = true;
        }
        else {
            string hint = "";
            if (abs(guess - answer) < 5) {
                hint = " (very close!)";
            }

            if (guess > answer) {
            cout << "It is too big" << hint << endl;
            }
            else {
                cout << "It is too small" << hint << endl;
            }
        }
    }

    if (!won) {
        cout << "Attempt 3 of 5" << endl;
        cout << "- ";
        cin >> guess;

        if (guess < 1 || guess > max) {
            cout << "Out of range" << endl; 
        }
        else if (guess == answer) {
            cout << "Hooray! Victory!" << endl;
            cout << name << ", you won in 3 attempt!" << endl;
            won = true;
        }
        else {
            string hint = "";
            if (abs(guess - answer) < 5) {
                hint = " (very close!)";
            }

            if (guess > answer) {
            cout << "It is too big" << hint << endl;
            }
            else {
                cout << "It is too small" << hint << endl;
            }
        }
    }
    

    if (!won) {
        cout << "Attempt 4 of 5" << endl;
        cout << "- ";
        cin >> guess;

        if (guess < 1 || guess > max) {
            cout << "Out of range" << endl; 
        }
        else if (guess == answer) {
            cout << "Hooray! Victory!" << endl;
            cout << name << ", you won in 4 attempt!" << endl;
            won = true;
        }
        else {
            string hint = "";
            if (abs(guess - answer) < 5) {
                hint = " (very close!)";
            }

            if (guess > answer) {
            cout << "It is too big" << hint << endl;
            }
            else {
                cout << "It is too small" << hint << endl;
            }
        }
    }
    

    if (!won) {
        cout << "Attempt 5 of 5" << endl;
        cout << "- ";
        cin >> guess;

        if (guess < 1 || guess > max) {
            cout << "Out of range" << endl; 
        }
        else if (guess == answer) {
            cout << "Hooray! Victory!" << endl;
            cout << name << ", you won in 5 attempt!" << endl;
            won = true;
        }
        else {
            string hint = "";
            if (abs(guess - answer) < 5) {
                hint = " (very close!)";
            }

            if (guess > answer) {
            cout << "It is too big" << hint << endl;
            }
            else {
                cout << "It is too small" << hint << endl;
            }
        }
    }

    if (!won) {
        cout << "Game over! The number was " << answer << endl;
    }

    return 0;
}