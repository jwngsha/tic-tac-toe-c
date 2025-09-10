#include <stdio.h>

char board[3][3];  // 3x3 tic-tac-toe board

// Initialize the board with spaces
void initBoard() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = ' ';
        }
    }
}

// Print the board
void printBoard() {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c ", board[i][0], board[i][1], board[i][2]);
        if (i != 2) printf("\n---|---|---\n");
    }
    printf("\n\n");
}

// Check winner
char checkWinner() {
    for (int i = 0; i < 3; i++) {
        // Row check
        if (board[i][0] != ' ' && board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return board[i][0];
        // Column check
        if (board[0][i] != ' ' && board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return board[0][i];
    }
    // Diagonal checks
    if (board[0][0] != ' ' && board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return board[0][0];
    if (board[0][2] != ' ' && board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return board[0][2];

    return ' '; // No winner yet
}

// Check if board is full
int isFull() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] == ' ')
                return 0;
    return 1;
}

int main() {
    int row, col;
    char winner = ' ';
    char player = 'X';

    initBoard();

    printf("Tic Tac Toe Game!\n");
    printf("Player 1 = X, Player 2 = O\n");

    while (winner == ' ' && !isFull()) {
        printBoard();
        printf("Player %c, enter row and column (0 1 2): ", player);
        scanf("%d %d", &row, &col);

        // Validate move
        if (row < 0 || row > 2 || col < 0 || col > 2 || board[row][col] != ' ') {
            printf("Invalid move! Try again.\n");
            continue;
        }

        board[row][col] = player;

        // Check for winner
        winner = checkWinner();

        // Switch player
        player = (player == 'X') ? 'O' : 'X';
    }

    printBoard();

    if (winner != ' ')
        printf("🎉 Player %c wins!\n", winner);
    else
        printf("😮 It's a draw!\n");

    return 0;
}
