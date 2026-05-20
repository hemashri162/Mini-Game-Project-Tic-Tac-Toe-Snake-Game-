# Mini Game Project – Tic Tac Toe in C++

## Objective

To create a console-based mini game in C++ that demonstrates core programming concepts such as loops, arrays, and conditional logic.

---

# Features

* Two-player Tic Tac Toe game
* Dynamic game board display
* Win and draw detection
* Replay option
* Uses loops, arrays, and conditional statements
* Console-based interactive gameplay

---

# Concepts Used

* Arrays
* Loops
* Conditional Statements
* Functions
* Switch Case
* Game Logic Implementation

---

# C++ Program Code

```cpp
#include <iostream>
using namespace std;

char board[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};

char currentPlayer = 'X';

// Function to display board
void displayBoard()
{
    cout << "\n";

    for (int i = 0; i < 3; i++)
    {
        cout << " ";

        for (int j = 0; j < 3; j++)
        {
            cout << board[i][j];

            if (j < 2)
                cout << " | ";
        }

        cout << endl;

        if (i < 2)
            cout << "-----------" << endl;
    }

    cout << "\n";
}

// Function to place move
bool placeMove(int choice)
{
    int row = (choice - 1) / 3;
    int col = (choice - 1) % 3;

    if (board[row][col] != 'X' && board[row][col] != 'O')
    {
        board[row][col] = currentPlayer;
        return true;
    }

    return false;
}

// Function to check winner
bool checkWinner()
{
    // Rows and Columns
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == currentPlayer &&
            board[i][1] == currentPlayer &&
            board[i][2] == currentPlayer)
            return true;

        if (board[0][i] == currentPlayer &&
            board[1][i] == currentPlayer &&
            board[2][i] == currentPlayer)
            return true;
    }

    // Diagonals
    if (board[0][0] == currentPlayer &&
        board[1][1] == currentPlayer &&
        board[2][2] == currentPlayer)
        return true;

    if (board[0][2] == currentPlayer &&
        board[1][1] == currentPlayer &&
        board[2][0] == currentPlayer)
        return true;

    return false;
}

// Function to check draw
bool checkDraw()
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] != 'X' && board[i][j] != 'O')
                return false;
        }
    }

    return true;
}

// Function to reset board
void resetBoard()
{
    char value = '1';

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            board[i][j] = value;
            value++;
        }
    }

    currentPlayer = 'X';
}

// Main Function
int main()
{
    char replay;

    do
    {
        resetBoard();

        int choice;
        bool gameOver = false;

        while (!gameOver)
        {
            displayBoard();

            cout << "Player " << currentPlayer << ", Enter Position (1-9): ";
            cin >> choice;

            if (choice < 1 || choice > 9)
            {
                cout << "\nInvalid Position! Try Again.\n";
                continue;
            }

            if (!placeMove(choice))
            {
                cout << "\nPosition Already Taken! Try Again.\n";
                continue;
            }

            // Check Winner
            if (checkWinner())
            {
                displayBoard();
                cout << "Player " << currentPlayer << " Wins!\n";
                gameOver = true;
            }
            // Check Draw
            else if (checkDraw())
            {
                displayBoard();
                cout << "Game Draw!\n";
                gameOver = true;
            }
            else
            {
                // Switch Player
                if (currentPlayer == 'X')
                    currentPlayer = 'O';
                else
                    currentPlayer = 'X';
            }
        }

        cout << "\nDo You Want to Play Again? (Y/N): ";
        cin >> replay;

    } while (replay == 'Y' || replay == 'y');

    cout << "\nThanks for Playing Tic Tac Toe!\n";

    return 0;
}
```

---

# Explanation

## 1. Game Board

The game board is created using a 2D array:

```cpp
char board[3][3]
```

This stores the positions of the players.

## 2. Loops Used

* `for` loops are used to display and reset the board.
* `while` loop is used to continue the game until win or draw.

## 3. Conditional Statements

Conditions are used for:

* Checking valid moves
* Detecting winners
* Detecting draw situations
* Switching players

## 4. Functions Used

* `displayBoard()` → Displays game board
* `placeMove()` → Places player move
* `checkWinner()` → Detects winner
* `checkDraw()` → Detects draw
* `resetBoard()` → Resets board for replay

## 5. Replay Option

Players can replay the game multiple times using:

```cpp
Do You Want to Play Again? (Y/N)
```

---

# Sample Output

```text
 1 | 2 | 3
-----------
 4 | 5 | 6
-----------
 7 | 8 | 9

Player X, Enter Position (1-9): 5

 1 | 2 | 3
-----------
 4 | X | 6
-----------
 7 | 8 | 9
```

---

# Advantages

* Interactive gameplay
* Easy to understand
* Demonstrates core programming concepts
* Improves logical thinking
* Beginner-friendly project

---

# Conclusion

The Tic Tac Toe Mini Game in C++ successfully demonstrates the use of loops, arrays, functions, and conditional statements to create an interactive console-based game. The project includes dynamic board display, win/loss detection, draw handling, and replay functionality, making it an effective implementation of basic game logic.
