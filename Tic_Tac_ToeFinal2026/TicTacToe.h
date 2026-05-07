#pragma once
#ifndef TICTACTOE_H
#define TICTACTOE_H

class TicTacToe
{
private:
    char board[3][3];
    char currentPlayer;

    void clearBoard(); //helper

public:
    TicTacToe();//constructor

    void printBoard() const;
    bool makeMove(int row, int col);
    bool checkWin() const;
    bool checkTie() const;
    void switchPlayer();
    void play();
};

#endif
