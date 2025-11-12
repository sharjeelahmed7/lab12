#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void display_board(int size, int board[4][4], bool revealed[4][4]) {
    cout << endl;
    cout << "    0 1 2 3\n";
    for (int i = 0; i < size; i++) {
        cout << i << " | ";
        for (int j = 0; j < size; j++) {
            if (revealed[i][j])
                cout << board[i][j] << " ";
            else
                cout << "* ";
        }
        cout << endl;
    }
}

bool all_revealed(int size, bool revealed[4][4]) {
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            if (!revealed[i][j])
                return false;
    return true;
}

void play_game(int size, int board[4][4], bool revealed[4][4]) {
    while (!all_revealed(size, revealed)) {
        display_board(size, board, revealed);
        int r1, c1, r2, c2;
        cout << "\nenter first card (row col): ";
        cin >> r1 >> c1;
        cout << "enter second card (row col): ";
        cin >> r2 >> c2;
        if (r1 < 0 || r1 >= size || c1 < 0 || c1 >= size ||
            r2 < 0 || r2 >= size || c2 < 0 || c2 >= size ||
            revealed[r1][c1] || revealed[r2][c2] || (r1 == r2 && c1 == c2)) {
            cout << "invalid input! try again.\n";
            continue;
        }
        cout << "you selected: " << board[r1][c1] << " and " << board[r2][c2] << endl;
        if (board[r1][c1] == board[r2][c2]) {
            cout << "match!\n";
            revealed[r1][c1] = true;
            revealed[r2][c2] = true;
        } else {
            cout << "not a match.\n";
        }
    }
    cout << "\nall cards matched! game over.\n";
    display_board(size, board, revealed);
}

int main() {
    srand(time(0));
    int size = 4;
    int board[4][4];
    bool revealed[4][4] = {false};
    int values[16];
    for (int i = 0; i < 8; i++) {
        values[2 * i] = i + 1;
        values[2 * i + 1] = i + 1;
    }
    for (int i = 0; i < size * size; i++) {
        int r = rand() % (size * size);
        int temp = values[i];
        values[i] = values[r];
        values[r] = temp;
    }
    int idx = 0;
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            board[i][j] = values[idx++];
    cout << "memory matching game started!\n";
    play_game(size, board, revealed);
    return 0;
}
