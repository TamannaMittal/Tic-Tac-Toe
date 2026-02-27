#include <iostream>
using namespace std;


char board[3][3] = { {'1','2','3'}, {'4','5','6'}, {'7','8','9'} };

void printBoard() {
    cout << "\n";
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout << " " << board[i][j] << " ";
            if(j<2) cout << "|";
        }
        cout << "\n";
        if(i<2) cout << "---+---+---\n";
    }
    cout << "\n";
}

// Function to check win
bool checkWin(char player) {
    // Check rows and columns
    for(int i=0;i<3;i++){
        if((board[i][0]==player && board[i][1]==player && board[i][2]==player) ||
           (board[0][i]==player && board[1][i]==player && board[2][i]==player))
            return true;
    }
    // Check diagonals
    if((board[0][0]==player && board[1][1]==player && board[2][2]==player) ||
       (board[0][2]==player && board[1][1]==player && board[2][0]==player))
        return true;

    return false;
}

// Function to check tie
bool checkTie() {
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            if(board[i][j] != 'X' && board[i][j] != 'O')
                return false;
    return true;
}

int main() {
    char player = 'X';
    int move;
    bool gameOver = false;

    while(!gameOver){
        printBoard();
        cout << "Player " << player << ", enter your move (1-9): ";
        cin >> move;

        // Map move to board position
        int row = (move-1)/3;
        int col = (move-1)%3;

        if(move<1 || move>9 || board[row][col] == 'X' || board[row][col] == 'O'){
            cout << "Invalid move! Try again.\n";
            continue;
        }

        board[row][col] = player;

        if(checkWin(player)){
            printBoard();
            cout << "Player " << player << " wins! 🎉\n";
            gameOver = true;
        }
        else if(checkTie()){
            printBoard();
            cout << "It's a tie! 🤝\n";
            gameOver = true;
        }
        else{
            // Switch player
            player = (player == 'X') ? 'O' : 'X';
        }
    }

    return 0;
}