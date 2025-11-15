#include<iostream>
using namespace std;

#define N 8

int board[N][N];

bool isSafe(int row, int col)
{
    // Check column
    for (int i = 0; i < row; i++)
        if (board[i][col])
            return false;

    // Upper left diagonal
    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--)
        if (board[i][j])
            return false;

    // Upper right diagonal
    for (int i = row - 1, j = col + 1; i >= 0 && j < N; i--, j++)
        if (board[i][j])
            return false;

    return true;
}

bool nqueen(int row)
{
    if (row >= N)
        return true;

    for (int col = 0; col < N; col++)
    {
        if (isSafe(row, col))
        {
            board[row][col] = 1;

            if (nqueen(row + 1))
                return true;

            board[row][col] = 0; // backtrack
        }
    }
    return false;
}

void display()
{
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cout << (board[i][j] ? "Q " : "- ");
        }
        cout << endl;
    }
}

int main()
{
    if (nqueen(0))
        display();
    else
        cout << "No solution";

    return 0;
}
