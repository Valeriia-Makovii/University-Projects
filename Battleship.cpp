#include <iostream>

using namespace std;

void printField(char visible[5][5]) {
    cout << "Ігрове поле: " << endl;
    cout << "  1 2 3 4 5" << endl;

    for (int i = 0; i < 5; i++) {
        cout << i + 1 << " ";
        for (int j = 0; j < 5; j++) {
            cout << visible[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {

    int field[5][5] = {
        {0, 1, 0, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 1, 0, 1, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 1}
    };

    char visible[5][5] = {
        {'?', '?', '?', '?', '?'},
        {'?', '?', '?', '?', '?'},
        {'?', '?', '?', '?', '?'},
        {'?', '?', '?', '?', '?'},
        {'?', '?', '?', '?', '?'}
    };

    int shots = 10;
    int sunk = 0;

    while (shots > 0 && sunk < 4) {
        printField(visible);
        cout << endl;

        cout << "Залишилось пострілів: " << shots << endl;
        cout << "Потоплено кораблів: " << sunk << "/4" << endl;

        int row;
        int col;

        cout << "Оберіть рядок: ";
        cin >> row;

        while (row < 1 || row > 5) {
            cout << "Некоректне число, введіть ще раз: ";
            cin >> row;
        }

        cout << "Оберіть стовпець: ";
        cin >> col;

        while (col < 1 || col > 5) {
            cout << "Некоректне число, введіть ще раз: ";
            cin >> col;
        }

        if (visible[row - 1][col - 1] != '?') {
            cout << "Ви вже стріляли в цю клітинку" << endl;
            cout << endl;
        }
        else if (field[row - 1][col - 1] == 1) {
            cout << "🚢 Корабель потоплено!" << endl;
            visible[row - 1][col - 1] = 'K';
            shots--;
            sunk++;
            cout << endl;
        }
        else {
            cout << "🌊 Промах!" << endl;
            visible[row - 1][col - 1] = 'X';
            shots--;
            cout << endl;
        }
    }

    printField(visible);

    if (sunk == 4) {
        cout << "Перемога" << endl;
    }
    else {
        cout << "Поразка" << endl;
    }

    return 0;
}