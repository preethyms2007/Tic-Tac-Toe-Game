File name: TicTacToe.cpp


Code 


#include <iostream>
using namespace std;


char board[3][3];
int scoreX = 0, scoreO = 0, draws = 0;


void resetBoard()
{
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            board[i][j] = ' ';
}


void displayBoard()
{
    cout << "\n";


    for (int i = 0; i < 3; i++)
    {
        cout << " ";
        for (int j = 0; j < 3; j++)
        {
            cout << board[i][j];
            if (j < 2) cout << " | ";
        }


        cout << "\n";
        if (i < 2)
            cout << "---+---+---\n";
    }


    cout << "\n";
}


bool checkWin(char player)
{
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
            return true;


        if (board[0][i] == player &&
            board[1][i] == player &&
            board[2][i] == player)
            return true;
    }


    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player)
        return true;


    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player)
        return true;


    return false;
}


bool isDraw()
{
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] == ' ')
                return false;


    return true;
}


int main()
{
    char playAgain;


    do
    {
        resetBoard();
        char player = 'X';
        bool gameOver = false;


        cout << "\n===== TIC-TAC-TOE GAME =====\n";


        while (!gameOver)
        {
            displayBoard();


            int row, col;


            cout << "Player " << player << "'s turn\n";
            cout << "Enter row (1-3): ";
            cin >> row;


            cout << "Enter column (1-3): ";
            cin >> col;


            if (row < 1 || row > 3 ||
                col < 1 || col > 3)
            {
                cout << "Invalid position! Try again.\n";
                continue;
            }


            if (board[row - 1][col - 1] != ' ')
            {
                cout << "Position already taken! Try again.\n";
                continue;
            }


            board[row - 1][col - 1] = player;


            if (checkWin(player))
            {
                displayBoard();
                cout << "Player " << player << " wins!\n";


                if (player == 'X')
                    scoreX++;
                else
                    scoreO++;


                gameOver = true;
            }
            else if (isDraw())
            {
                displayBoard();
                cout << "The game is a draw!\n";
                draws++;
                gameOver = true;
            }
            else
            {
                player = (player == 'X') ? 'O' : 'X';
            }
        }


        cout << "\n===== SCOREBOARD =====\n";
        cout << "Player X: " << scoreX << "\n";
        cout << "Player O: " << scoreO << "\n";
        cout << "Draws: " << draws << "\n";


        cout << "\nDo you want to play again? (Y/N): ";
        cin >> playAgain;


    } while (playAgain == 'Y' || playAgain == 'y');


    cout << "\nThank you for playing!\n";


    return 0;
}