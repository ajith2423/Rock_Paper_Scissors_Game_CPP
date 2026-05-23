#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {

    srand(time(0));

    int userChoice, computerChoice;
    char playAgain;

    int userScore = 0;
    int computerScore = 0;

    do {

        cout << "\n=====================================\n";
        cout << "     ROCK PAPER SCISSORS GAME\n";
        cout << "=====================================\n";

        cout << "\nChoose an option:\n";
        cout << "1. Rock\n";
        cout << "2. Paper\n";
        cout << "3. Scissors\n";

        cout << "\nEnter your choice: ";
        cin >> userChoice;

        // Computer Random Choice
        computerChoice = rand() % 3 + 1;

        cout << "\nComputer chose: ";

        if (computerChoice == 1)
            cout << "Rock\n";
        else if (computerChoice == 2)
            cout << "Paper\n";
        else
            cout << "Scissors\n";

        // Winner Logic
        if (userChoice == computerChoice) {
            cout << "\nMatch Draw!\n";
        }

        else if ((userChoice == 1 && computerChoice == 3) ||
                 (userChoice == 2 && computerChoice == 1) ||
                 (userChoice == 3 && computerChoice == 2)) {

            cout << "\nYou Win!\n";
            userScore++;
        }

        else {
            cout << "\nComputer Wins!\n";
            computerScore++;
        }

        // Scoreboard
        cout << "\n========== SCOREBOARD ==========\n";
        cout << "You      : " << userScore << endl;
        cout << "Computer : " << computerScore << endl;

        cout << "\nDo you want to play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "\nThanks for playing 😎\n";

    return 0;
}