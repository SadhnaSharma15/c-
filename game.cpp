#include <iostream>
using namespace std;

// Represents the board: 3×3
char board[3][3];

// Current player (‘X’ or ‘O’)
char currentPlayer;

// Initialize the board with empty spaces
void initializeBoard() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = ' ';
        }
    }
}

// Display the current board
void displayBoard() {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        cout << " ";
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if (j < 2) cout << " | ";
        }
        cout << "\n";
        if (i < 2) cout << "---+---+---\n";
    }
    cout << "\n";
}

// Check if the move is valid (row, col in range & cell empty)
bool isValidMove(int row, int col) {
    if (row < 0 || row >= 3 || col < 0 || col >= 3)
        return false;
    if (board[row][col] != ' ')
        return false;
    return true;
}

// Place the player’s mark at the given row, col
void makeMove(int row, int col) {
    board[row][col] = currentPlayer;
}

// Switch player from X to O or O to X
void switchPlayer() {
    currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
}

// Check if the current player has won
bool checkWin() {
    // Check rows
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == currentPlayer &&
            board[i][1] == currentPlayer &&
            board[i][2] == currentPlayer) {
            return true;
        }
    }
    // Check columns
    for (int j = 0; j < 3; j++) {
        if (board[0][j] == currentPlayer &&
            board[1][j] == currentPlayer &&
            board[2][j] == currentPlayer) {
            return true;
        }
    }
    // Check diagonals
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

// Check if board is full (i.e. draw if no winner)
bool isBoardFull() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] == ' ')
                return false;
    return true;
}

int main() {
    initializeBoard();
    currentPlayer = 'X';  // X starts

    cout << "Tic Tac Toe Game\n";
    cout << "Player X goes first.\n";

    while (true) {
        displayBoard();

        int row, col;
        cout << "Player " << currentPlayer << ", enter your move (row and column: 1-3 each): ";
        cin >> row >> col;

        // convert to 0‑based indices
        row--; col--;

        if (!isValidMove(row, col)) {
            cout << "Invalid move! Try again.\n";
            continue;
        }

        makeMove(row, col);

        // Check for win
        if (checkWin()) {
            displayBoard();
            cout << "Player " << currentPlayer << " wins!\n";
            break;
        }

        // Check for draw
        if (isBoardFull()) {
            displayBoard();
            cout << "Game is a draw.\n";
            break;
        }

        // Switch turns
        switchPlayer();
    }

    return 0;
}
