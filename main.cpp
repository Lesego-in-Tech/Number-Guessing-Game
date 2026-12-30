#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;


int main()
{
    srand(time(0));
    int choice, guess, i, correct_guess;

    cout << "Welcome to the Number Guessing Game!" << endl << "I'm thinking of a number between 1 and 100." << endl << "You have 5 chances to guess the correct number." << endl;
    cout << endl << "Please select the difficulty level:" << endl << "1. Easy (10 chances)" << endl << "2. Medium (5 chances)" << endl << "3. Hard (3 chances)" << endl << endl << "Enter your choice: ";
    cin >> choice;
    while (choice > 3 || choice < 0)
    {
        cout << endl << "Please select the difficulty level:" << endl << "1. Easy (10 chances)" << endl << "2. Medium (5 chances)" << endl << "3. Hard (3 chances)" << endl << endl << "Enter your choice: ";
        cin >> choice;
    }

    correct_guess = rand() % 100 + 1;
    i = 1;
    cout << correct_guess << endl;

    switch(choice)
    {
    case 1:
        {
            cout << endl << "Great! You have selected the Easy difficulty level." << endl << "Let's start the game!" << endl;
            while(i < 10 + 1)
            {
                cout << endl << "Enter your guess: ";
                cin >> guess;

                if (guess == correct_guess)
                {
                    break;
                }
                else
                {
                    if (guess > correct_guess)
                    {
                        cout << "Incorrect! The number is less than " << guess << endl;
                    }
                    else if (guess < correct_guess)
                    {
                        cout << "Incorrect! The number is greater than " << guess << endl;
                    }
                }
                i++;
                cout << "You have " << 11 - i << " attempts remaining!" << endl;
            }

            if (guess == correct_guess)
            {
                if (i == 1)
                {
                    cout << endl << "Congratulations! You guessed the correct number in " << i << " attempt." << endl;
                }
                else
                {
                    cout << endl << "Congratulations! You guessed the correct number in " << i << " attempts." << endl;
                }

            }
            else
            {
                cout << endl << "Unfortunately you lost. The correct number is : " << correct_guess << endl;
            }
            break;
        }
    case 2:
        {
            cout << endl << "Great! You have selected the Easy difficulty level." << endl << "Let's start the game!" << endl;
            while(i < 5 + 1)
            {
                cout << endl << "Enter your guess: ";
                cin >> guess;

                if (guess == correct_guess)
                {
                    break;
                }
                else
                {
                    if (guess > correct_guess)
                    {
                        cout << "Incorrect! The number is less than " << guess << endl;
                    }
                    else if (guess < correct_guess)
                    {
                        cout << "Incorrect! The number is greater than " << guess << endl;
                    }
                }
                i++;
                cout << "You have " << 6 - i << " attempts remaining!" << endl;
            }

            if (guess == correct_guess)
            {
                if (i == 1)
                {
                    cout << endl << "Congratulations! You guessed the correct number in " << i << " attempt." << endl;
                }
                else
                {
                    cout << endl << "Congratulations! You guessed the correct number in " << i << " attempts." << endl;
                }

            }
            else
            {
                cout << endl << "Unfortunately you lost. The correct number is : " << correct_guess << endl;
            }
            break;
        }
    case 3:
        {
            cout << endl << "Great! You have selected the Easy difficulty level." << endl << "Let's start the game!" << endl;
            while(i < 3 + 1)
            {
                cout << endl << "Enter your guess: ";
                cin >> guess;

                if (guess == correct_guess)
                {
                    break;
                }
                else
                {
                    if (guess > correct_guess)
                    {
                        cout << "Incorrect! The number is less than " << guess << endl;
                    }
                    else if (guess < correct_guess)
                    {
                        cout << "Incorrect! The number is greater than " << guess << endl;
                    }
                }
                i++;
                cout << "You have " << 4 - i << " attempts remaining!" << endl;
            }

            if (guess == correct_guess)
            {
                if (i == 1)
                {
                    cout << endl << "Congratulations! You guessed the correct number in " << i << " attempt." << endl;
                }
                else
                {
                    cout << endl << "Congratulations! You guessed the correct number in " << i << " attempts." << endl;
                }

            }
            else
            {
                cout << endl << "Unfortunately you lost. The correct number is : " << correct_guess << endl;
            }
            break;
        }
    }
}
