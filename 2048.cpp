#include <iostream> 
#include <cstdlib>
#include <ctime>

using namespace std;

class Board {
    private:
    
    static const int size = 4;
    int arr[size][size];

    void pressRow (int row) {
        int pos = 0;
        for (int j = 0; j < size; j++) {
            if (arr[row][j] != 0) {
                arr[row][pos] = arr[row][j];
                pos++;
            }
        }
        for (int j = pos; j < size; j++) {
            arr[row][j] = 0;
        }
    }

    int mergeRow(int row) {
        int score = 0;
        for (int j = 0; j < size - 1; j++) {
            if (arr[row][j] == arr[row][j + 1] && arr[row][j] != 0) {
                arr[row][j] *= 2;
                arr[row][j + 1] = 0;
                score += arr[row][j];
            }
        }
        return score;
    }

    void mirror() {
        for (int row = 0; row < size; row++) {
            for (int j = 0; j < size / 2; j++) {
                int temp = arr[row][j];
                arr[row][j] = arr[row][size - 1 - j];
                arr[row][size - 1 - j] = temp;
            }
        }
    }

    void transpose() {
        for (int i = 0; i < size; i++) {
            for (int j = i + 1; j < size; j++) {
                int temp = arr[i][j];
                arr[i][j] = arr[j][i];
                arr[j][i] = temp;
            }
        }
    }




    public:
    Board() {
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                arr[i][j] = 0;
            }
        }
    }

    void print() const {
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                cout << arr[i][j] << " ";
            }
            cout << endl;
        }
    }


    void random() {
        int count = 0;
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                if (arr[i][j] == 0) {
                    count++;
                }
            }
        }
        if (count == 0){
            return;
        }
        int a = rand() % count;

        int count2 = 0;
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                if (arr[i][j] == 0) {
                    if (count2 == a) {
                        arr[i][j] = 2;
                        return;
                    }
                    count2++;
                }
            }
        }
    }

    int moveLeft() {
        int score = 0;
        for (int row = 0; row < size; row++) {
            pressRow(row);
            score += mergeRow(row);
            pressRow(row);
        }
        return score;
    }

    int moveRight() {
        mirror();
        int score = moveLeft();
        mirror();
        return score;
    }

    int moveUp() {
        transpose();
        int score = moveLeft();
        transpose();
        return score;
    }

    int moveDown() {
        transpose();
        mirror();
        int score = moveLeft();
        mirror();
        transpose();
        return score;
    }

    bool canMove() const {
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                if (arr[i][j] == 0) {
                    return true;
                }
                if (j + 1 < size && arr[i][j] == arr[i][j + 1]) {
                    return true;
                }
                if (i + 1 < size && arr[i][j] == arr[i + 1][j]) {
                    return true;
                }
            }
        }
        return false;
    }
    
    bool hasTile(int value) const {
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                if (arr[i][j] == value) {
                    return true;
                }
            }
        }
        return false;
    }

    bool isSame(const Board& other) const {
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                if (arr[i][j] != other.arr[i][j]) {
                    return false;
                }
            }
        }
        return true;
    }
};

class Game2048 {
    private:
    Board gamefield;
    int score;
    int winner;

    public:
    Game2048(int target) {
        score = 0;
        winner = target;
        gamefield.random();
        gamefield.random();
    }

    void show() const {
        cout << "Рахунок: " << score << endl;
        cout << "Ігрове поле: " << endl;
        gamefield.print();
    }

    void makeMove(char key) {
        Board before = gamefield;

        switch (key) {
            case 'a':
            case 'A':
                score += gamefield.moveLeft();
                break;
            case 'd':
            case 'D':
                score += gamefield.moveRight();
                break;
            case 'w':
            case 'W':
                score += gamefield.moveUp();
                break;
            case 's':
            case 'S':
                score += gamefield.moveDown();
                break;
            default:
                cout << "Невідома команда" << endl;
        }
        if (!gamefield.isSame(before)) {
            gamefield.random();
        }
    }

    void play() {
        char key;
        show();

        while (true) {
            cout << "Хід (W/A/S/D): ";
            if (!(cin >> key)) { 
                break;
            }

            makeMove(key);
            show();

            if (gamefield.hasTile(winner)) {
                cout << "Перемога!" << endl;
                break;
            }
            if (!gamefield.canMove()) {
                cout << "Поразка!" << endl;
                break;
            }
        }
    }
};

int main () {
    srand(time(0));

    int mode;
    cout << "Обери режим (1 - до 128, 2 - класичний до 2048): ";
    cin >> mode;

    int target = 128;
    if (mode == 2) {
        target = 2048;
    }

    Game2048 game(target);
    game.play();
}