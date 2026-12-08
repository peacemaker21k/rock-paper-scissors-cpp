#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

enum enPLayerChoice
{
    Rock = 1,
    Paper = 2,
    Scissors = 3,
    Player1 = 4,
    Computer = 5,
    Draw = 6
};

int readNumberBetwenFromToTo(string Message, int From, int To) {

    int Number = 0;

    do {
        cout << Message << endl;
        cin >> Number;
    } while (Number < From || Number > To);

    return Number;
}

int randomNumberFromTo(int From, int To) {

    int RandomNum = rand() % (To - From + 1) + From;

    return RandomNum;
}

enPLayerChoice rockPaperScissorsWinner(int ComputerChoice, int HumanChoice) {

    if (ComputerChoice == HumanChoice)
        return enPLayerChoice::Draw;

    else if (ComputerChoice == enPLayerChoice::Paper && HumanChoice == enPLayerChoice::Scissors ||
             ComputerChoice == enPLayerChoice::Scissors && HumanChoice == enPLayerChoice::Rock ||
             ComputerChoice == enPLayerChoice::Rock && HumanChoice == enPLayerChoice::Paper)
            return enPLayerChoice::Player1;
    else
        return enPLayerChoice::Computer;
} 

string enChoice(int enNumber) {

    switch (enNumber) {

    case enPLayerChoice::Rock:
        return "Rock";
    case enPLayerChoice::Paper:
        return "Paper";
    case enPLayerChoice::Scissors:
        return "Scissors";
    case enPLayerChoice::Player1:
        system("color 2F");
        return "Player Won";
    case enPLayerChoice::Computer:
        cout << "\a";
        system("color 47");
        return "Computer Won";
    default:
        cout << "\a";
        system("color 60");
        return "Draw";
    }
}

void RoundCountWinner(int Winner, int& Player1WonCount, int& ComputerWonCount, int& DrawCount) {

    if (Winner == enPLayerChoice::Player1)
        Player1WonCount++;
    else if (Winner == enPLayerChoice::Computer)
        ComputerWonCount++;
    else 
        DrawCount++;
}

void printAndReadRounds(int roundsCount, int& Player1WonCount, int& computerWonCount, int& drawCount){
    
    int HumanChoice = 0;
    int ComputerChoice = 0;
    int Result = 0;

    for (int i = 1;i <= roundsCount;i++) {

        cout << endl << endl;
        HumanChoice = readNumberBetwenFromToTo("Your choice: [1]:Rock, [2]:Paper, [3]:Scissors ? ", 1, 3);
        cout << endl << endl;
        cout << "----------------------Round ["<< i <<"]--------------------" << endl << endl;
        cout << "Player1  Choice:  " << enChoice(HumanChoice) << endl;
        ComputerChoice = randomNumberFromTo(enPLayerChoice::Rock, enPLayerChoice::Scissors);
        cout << "Computer Choice:  " << enChoice(ComputerChoice) << endl;
        Result = rockPaperScissorsWinner(ComputerChoice, HumanChoice);
        RoundCountWinner(Result, Player1WonCount, computerWonCount, drawCount);
        cout << "Round Winner   :  " << enChoice(Result) << endl << endl;
        cout << "---------------------------------------------------" << endl << endl;
    }
}

void PrintWinner(int playerWinCount, int computerWinCount) {

    if (playerWinCount > computerWinCount) {
        cout << "\t\t\t\tFinal winner      : " << "PLayer 1 Won!" << endl;
        system("color 2F");

    }
    else if (playerWinCount < computerWinCount) {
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

void GameOver(int RoundsCount, int PlayerWinCount, int ComputerWinCount, int DrawCount) {

    cout << endl << endl;
    cout << "\t\t\t\t-----------------------------------------------------" << endl << endl;
    cout << "\t\t\t\t           +++  G a m e   O v e r  +++               " << endl << endl;
    cout << "\t\t\t\t-----------------------------------------------------" << endl << endl;
    cout << "\t\t\t\t-----------------[ Game Result ]---------------------" << endl << endl;
    cout << "\t\t\t\tGame Rounds       : " << RoundsCount << endl;
    cout << "\t\t\t\tPlayer1 won times : " << PlayerWinCount << endl;
    cout << "\t\t\t\tComputer won times: " << ComputerWinCount << endl;
    cout << "\t\t\t\tDraw times        : " << DrawCount << endl;
    PrintWinner(PlayerWinCount, ComputerWinCount);
    cout << "\t\t\t\t-----------------------------------------------------" << endl << endl;

}


void startGame() {

    string Answer;
    do
    {
        system("cls");
        system("color 07");
        int computerWonCount = 0, Player1WonCount = 0, drawCount = 0;
        int roundsCount = readNumberBetwenFromToTo("How Many Rounds 1 to 10 ?", 1, 10);
        printAndReadRounds(roundsCount, Player1WonCount, computerWonCount, drawCount);
        GameOver(roundsCount, Player1WonCount, computerWonCount, drawCount);

        do
        {
            cout << "\t\t\t\tDo you want to play again? Y/N?" << endl << endl << endl << endl;
            cin >> Answer;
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

