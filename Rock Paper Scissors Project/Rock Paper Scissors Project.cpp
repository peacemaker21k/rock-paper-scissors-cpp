#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

enum enPlayerChoice
{
    Rock = 1,
    Paper = 2,
    Scissors = 3,
};

enum enWinner {
    Player1 = 4,
    Computer = 5,
    Draw = 6
};

struct strRoundInfo
{
    short Player1choice = 0;
    short ComputerChoice = 0;
    short RoundWinner = 0;
};

struct strGameCount
{
    short GameRounds = 0;
    short Player1WonCount = 0;
    short ComputerWonCount = 0;
    short DrawCount = 0;
};

short randomNumberFromTo(short From, short To) {

    short RandomNum = rand() % (To - From + 1) + From;

    return RandomNum;
}

short readNumberBetweenFromToTo(string Message, short From, short To) {

    short Number = 0;

    do {
        cout << Message << endl;
        cin >> Number;
    } while (Number < From || Number > To);

    return Number;
}

enWinner GameRules(short ComputerChoice, short HumanChoice) {

    if (ComputerChoice == HumanChoice)
        return enWinner::Draw;

    else if (ComputerChoice == enPlayerChoice::Rock && HumanChoice == enPlayerChoice::Paper ||
             ComputerChoice == enPlayerChoice::Scissors && HumanChoice == enPlayerChoice::Rock ||
             ComputerChoice == enPlayerChoice::Paper && HumanChoice == enPlayerChoice::Scissors)
            return enWinner::Player1;
    else
        return enWinner::Computer;
} 

string getChoiceName(short enNumber) {

    switch (enNumber) {

    case enPlayerChoice::Rock:
        return "Rock";
    case enPlayerChoice::Paper:
        return "Paper";
    case enPlayerChoice::Scissors:
        return "Scissors";
    }
 
}

string getWinnerName(short enNumber) {

    switch (enNumber) {

    case enWinner::Player1:
        system("color 2F");
        return "Player Won";
    case enWinner::Computer:
        cout << "\a";
        system("color 47");
        return "Computer Won";
    default:
        cout << "\a";
        system("color 60");
        return "Draw";
    }
}

void RoundCountWinner(short RoundWinner, strGameCount &GameOverCount) {

    if (RoundWinner == enWinner::Player1)
        GameOverCount.Player1WonCount++;
    else if (RoundWinner == enWinner::Computer)
        GameOverCount.ComputerWonCount++;
    else 
        GameOverCount.DrawCount++;
}

void printAndReadRounds(strGameCount &GameOverCount){
    
    strRoundInfo RoundCard;

    for (int i = 1;i <= GameOverCount.GameRounds;i++) {

        cout << endl << endl;
        RoundCard.Player1choice = readNumberBetweenFromToTo("Your choice: [1]:Rock, [2]:Paper, [3]:Scissors ? ", 1, 3);
        cout << endl << endl;
        cout << "----------------------Round ["<< i <<"]--------------------" << endl << endl;
        cout << "Player1  Choice:  " << getChoiceName(RoundCard.Player1choice) << endl;

        RoundCard.ComputerChoice = randomNumberFromTo(enPlayerChoice::Rock, enPlayerChoice::Scissors);
        cout << "Computer Choice:  " << getChoiceName(RoundCard.ComputerChoice) << endl;

        RoundCard.RoundWinner = GameRules(RoundCard.ComputerChoice, RoundCard.Player1choice);
        RoundCountWinner(RoundCard.RoundWinner, GameOverCount);
        cout << "Round Winner   :  " << getWinnerName(RoundCard.RoundWinner) << endl << endl;
        cout << "---------------------------------------------------" << endl << endl;
    }
}

void PrintWinner(strGameCount GameOverCard) {

    if (GameOverCard.Player1WonCount > GameOverCard.ComputerWonCount) {
        cout << "\t\t\t\tFinal winner      : " << "PLayer 1 Won!" << endl;
        system("color 2F");

    }
    else if (GameOverCard.Player1WonCount < GameOverCard.ComputerWonCount) {
        cout << "\t\t\t\tFinal winner      : " << "Computer Won :(" << endl;
        system("color 47");
        cout << "\a";
    }
    else {
        cout << "\t\t\t\tFinal winner      : " << "No Winner" << endl;
        system("color 60");
        cout << "\a";
    }
}

void GameOver(strGameCount GameOverCard) {

    cout << endl << endl;
    cout << "\t\t\t\t-----------------------------------------------------" << endl << endl;
    cout << "\t\t\t\t           +++  G a m e   O v e r  +++               " << endl << endl;
    cout << "\t\t\t\t-----------------------------------------------------" << endl << endl;
    cout << "\t\t\t\t-----------------[ Game Result ]---------------------" << endl << endl;
    cout << "\t\t\t\tGame Rounds       : " << GameOverCard.GameRounds << endl;
    cout << "\t\t\t\tPlayer1 won times : " << GameOverCard.Player1WonCount << endl;
    cout << "\t\t\t\tComputer won times: " << GameOverCard.ComputerWonCount << endl;
    cout << "\t\t\t\tDraw times        : " << GameOverCard.DrawCount << endl;
    PrintWinner(GameOverCard);
    cout << "\t\t\t\t-----------------------------------------------------" << endl << endl;

}

void startGame() {

    string Answer;

    do
    {
        system("cls");
        system("color 07");
        strGameCount GameOverCard;
        GameOverCard.GameRounds = readNumberBetweenFromToTo("How Many Rounds 1 to 10 ?", 1, 10);
        printAndReadRounds(GameOverCard);
        GameOver(GameOverCard);

        do
        {
            cout << "\t\t\t\tDo you want to play again? Y/N?" << endl;
            cout << "\t\t\t\t";
            cin >> Answer;
            cout << endl << endl << endl;

        } while (Answer != "y" && Answer != "Y" && Answer != "n" && Answer != "N");

        if (Answer == "N" || Answer == "n")
            return;

    } while (Answer == "y" || Answer == "Y");
}

int main() {

    srand((unsigned)time(NULL));
    startGame();
    
    return 0;
}

