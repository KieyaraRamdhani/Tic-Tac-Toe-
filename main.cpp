#include <iostream>
#include <string>
using namespace std;

char board[3][3] = {
    {' ', ' ', ' '},
    {' ', ' ', ' '},
    {' ', ' ', ' '}};

char player1 = 'X';
char player2 = 'O';

void drawBoard()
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
        cout << "\n";
        if (i < 2)
            cout << "---+---+---\n";
    }
}

char checkWinner()
{
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] != ' ' && board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return board[i][0];
        if (board[0][i] != ' ' && board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return board[0][i];
    }

    if (board[0][0] != ' ' && board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return board[0][0];
    if (board[0][2] != ' ' && board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return board[0][2];

    return ' ';
}

int main()
{
    char currentPlayer = player1;

    for (int turn = 0; turn < 9; turn++)
    {
        drawBoard();

        int row;
        int column;
        while (true)
        {
            cout << "\nPlayer " << currentPlayer
                 << " - enter row and column (1-3): ";
            if (!(cin >> row >> column) || row < 1 || row > 3 || column < 1 || column > 3)
            {
                cout << "Invalid input. Enter two numbers from 1 to 3.\n";
                cin.clear();
                cin.ignore(1000, '\n');
                continue;
            }

            if (board[row - 1][column - 1] != ' ')
            {
                cout << "That position is already occupied.\n";
                continue;
            }

            break;
        }

        board[row - 1][column - 1] = currentPlayer;

        char winner = checkWinner();
        if (winner != ' ')
        {
            drawBoard();
            cout << "\nPlayer " << winner << " wins!\n";
            return 0;
        }

        currentPlayer = (currentPlayer == player1) ? player2 : player1;
    }

    drawBoard();
    cout << "\nIt's a draw!\n";
    return 0;
}