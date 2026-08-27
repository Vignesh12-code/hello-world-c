#include <stdio.h>

char board[3][3];
char currentPlayer = 'X';

/* Function to initialize the board */
void initializeBoard()
{
    int i, j;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            board[i][j] = ' ';
}

/* Function to display the board */
void displayBoard()
{
    int i;
    printf("\n");
    for (i = 0; i < 3; i++)
    {
        printf(" %c | %c | %c ", board[i][0], board[i][1], board[i][2]);
        if (i != 2)
            printf("\n---|---|---\n");
    }
    printf("\n\n");
}

/* Function to check winner */
int checkWin()
{
    int i;

    /* Check rows and columns */
    for (i = 0; i < 3; i++)
    {
        if (board[i][0] == currentPlayer &&
            board[i][1] == currentPlayer &&
            board[i][2] == currentPlayer)
            return 1;

        if (board[0][i] == currentPlayer &&
            board[1][i] == currentPlayer &&
            board[2][i] == currentPlayer)
            return 1;
    }

    /* Check diagonals */
    if (board[0][0] == currentPlayer &&
        board[1][1] == currentPlayer &&
        board[2][2] == currentPlayer)
        return 1;

    if (board[0][2] == currentPlayer &&
        board[1][1] == currentPlayer &&
        board[2][0] == currentPlayer)
        return 1;

    return 0;
}

/* Function to check draw */
int checkDraw()
{
    int i, j;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            if (board[i][j] == ' ')
                return 0;
    return 1;
}

/* Function to switch player */
void switchPlayer()
{
    currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
}

int main()
{
    int row, col;

    initializeBoard();

    while (1)
    {
        displayBoard();
        printf("Player %c, enter row and column (0-2 0-2): ", currentPlayer);
        scanf("%d %d", &row, &col);

        if (row < 0 || row > 2 || col < 0 || col > 2 || board[row][col] != ' ')
        {
            printf("Invalid move! Try again.\n");
            continue;
        }

        board[row][col] = currentPlayer;

        if (checkWin())
        {
            displayBoard();
            printf("🎉 Player %c wins!\n", currentPlayer);
            break;
        }

        if (checkDraw())
        {
            displayBoard();
            printf("🤝 It's a draw!\n");
            break;
        }

        switchPlayer();
    }

    return 0;
}

