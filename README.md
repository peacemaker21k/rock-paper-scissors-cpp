# Rock Paper Scissors (C++)

A console Rock Paper Scissors game written in C++. Play against the computer for 1 to 10 rounds and see the final result at the end.

## Features

- Choose how many rounds to play (1 to 10)
- Play against a randomly choosing computer
- Round-by-round results
- Final summary: rounds played, wins for each side, draws, and the overall winner
- Play again without restarting the program
- Console color changes based on the result

## How to play

1. Enter the number of rounds (1 to 10).
2. Each round, enter your choice:
   - `1` for Rock
   - `2` for Paper
   - `3` for Scissors
3. Rock beats Scissors, Scissors beats Paper, Paper beats Rock.
4. After the last round, you'll see the game summary and be asked if you want to play again (Y/N).

## How to run

1. Open `Rock Paper Scissors Project.sln` in Visual Studio.
2. Build and run the project (Ctrl + F5).

## Notes

- **Windows only.** The game uses `system("cls")` and `system("color ...")`, which are Windows console commands.
- Written as part of my C++ learning journey. I plan to keep improving it, for example by handling invalid input like letters instead of numbers.

## Concepts practiced

Functions, enums, loops, `switch`, random numbers (`rand`), passing by reference, and basic game logic.