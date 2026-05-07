#include "TicTacToe.h"
#include <iostream>
#include <limits>

void TicTacToe::clearBoard()
{
    for (int i = 0; i < 3; i++) 
    {
        for (int j = 0; j < 3; j++)
        {
            board[i][j] = ' ';
        }
    }
}

//defines constructor
TicTacToe::TicTacToe() 
{
    clearBoard();
    currentPlayer = 'X';
}

//how the board is printed
void TicTacToe::printBoard() const 
{
    std::cout << "\n-------------\n";
    for (int i = 0; i < 3; i++)
    {
        std::cout << "| ";
        for (int j = 0; j < 3; j++)
        {
            std::cout << board[i][j] << " | ";
        }
        std::cout << "\n-------------\n";
    }
}

//how the move is made
bool TicTacToe::makeMove(int row, int col)
{
    if (row >= 0 && row < 3 && col >= 0 && col < 3 && board[row][col] == ' ')
    {
        board[row][col] = currentPlayer;
        return true;
    }
    return false;
}

//the win condition logic
bool TicTacToe::checkWin() const
{
	//checks to see if you win by rows or columns
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] != ' ' && board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return true;
        if (board[0][i] != ' ' && board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return true;
    }
 
    if (board[0][0] != ' ' && board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return true;
    if (board[0][2] != ' ' && board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return true;

    return false;
}

//the tie logic
bool TicTacToe::checkTie() const
{
    for (int i = 0; i < 3; i++) 
    {
        for (int j = 0; j < 3; j++) 
        {
            if (board[i][j] == ' ')
            {
                return false;
            }
        }
    }
    return true;
}

//this swtiches players
void TicTacToe::switchPlayer()
{
    currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
}

//main game loop
void TicTacToe::play()
{
    std::cout << "Welcome to Tic-Tac-Toe!\n";
    std::cout << "Enter coordinates as 'Row Column' (e.g., '0 2' for top right).\n";

    bool gameOver = false;

    while (!gameOver)
    {
        printBoard();
        int row, col;
        std::cout << "Player " << currentPlayer << ", enter your move (0-2): ";
        std::cin >> row >> col;

        if (std::cin.fail())
        {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input. Please enter numerical values.\n";
            continue;
        }

        if (makeMove(row, col))
        {
            if (checkWin()) {
                printBoard();
                std::cout << "*** Player " << currentPlayer << " wins! ***\n";
                gameOver = true;
            }
            else if (checkTie())
            {
                printBoard();
                std::cout << "*** It's a tie! ***\n";
                gameOver = true;
            }
            else {
                switchPlayer();
            }
        }
        else {
            std::cout << "Invalid move. The cell might be taken or out of bounds. Try again.\n";
        }
    }
}