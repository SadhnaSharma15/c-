#include <iostream>
#include <vector>
#include <string>
using namespace std;

const int SIZE = 3;

void initBoard(vector<vector<char>>& board) {
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            board[i][j] = ' ';   // empty cell
}

void printBoard(const vector<vector<char>>& board) {
    cout << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << " ";
        for (int j = 0; j < SIZE; j++) {
            cout << board[i][j];
            if (j < SIZE - 1) cout << " | ";
        }
        cout << "\n";
        if (i < SIZE - 1) cout << "---+---+---\n";
    }
    cout << endl;
}

bool makeMove(vector<vector<char>>& board, int row, int col, char player) {
    if (row >= 0 && row < SIZE && col >= 0 && col < SIZE && board[row][col] == ' ') {
        board[row][col] = player;
        return true;
    }
    return false;
}

char checkWin(const vector<vector<char>>& board) {
    // check rows
    for (int i = 0; i < SIZE; i++) {
        if (board[i][0] != ' ' &&
            board[i][0] == board[i][1] &&
            board[i][1] == board[i][2]) {
            return board[i][0];
        }
    }
    // check columns
    for (int j = 0; j < SIZE; j++) {
        if (board[0][j] != ' ' &&
            board[0][j] == board[1][j] &&
            board[1][j] == board[2][j]) {
            return board[0][j];
        }
    }
    // diagonals
    if (board[0][0] != ' ' &&
        board[0][0] == board[1][1] &&
        board[1][1] == board[2][2]) {
        return board[0][0];
    }
    if (board[0][2] != ' ' &&
        board[0][2] == board[1][1] &&
        board[1][1] == board[2][0]) {
        return board[0][2];
    }
    // no winner yet
    return ' ';
}

bool boardFull(const vector<vector<char>>& board) {
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            if (board[i][j] == ' ')
                return false;
    return true;
}

int main() {
    vector<vector<char>> board(SIZE, vector<char>(SIZE));
    string s1, s2;
    cout << "Enter 1st player's name: ";
    cin >> s1;
    cout << "Enter 2nd player's name: ";
    cin >> s2;
    cout << s1 << " will play first (X)\n";
    cout << s2 << " will play second (O)\n";

    initBoard(board);
    printBoard(board);

    char currentPlayer = 'X';
    string currentName = s1;

    while (true) {
        int row, col;
        cout << currentName << "'s turn (" << currentPlayer << "). Enter row and column (0-2): ";
        cin >> row >> col;

        if (!makeMove(board, row, col, currentPlayer)) {
            cout << "Invalid move. Try again.\n";
            continue;
        }

        printBoard(board);

        char winner = checkWin(board);
        if (winner == 'X') {
            cout << s1 << " (X) wins! Congratulations!\n";
            break;
        }
        if (winner == 'O') {
            cout << s2 << " (O) wins! Congratulations!\n";
            break;
        }
        if (boardFull(board)) {
            cout << "It's a draw!\n";
            break;
        }

        // switch player
        if (currentPlayer == 'X') {
            currentPlayer = 'O';
            currentName = s2;
        } else {
            currentPlayer = 'X';
            currentName = s1;
        }
    }

    return 0;
}
