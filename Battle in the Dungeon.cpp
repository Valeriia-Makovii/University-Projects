
#include <iostream>

using namespace std;

int main() {

    srand(time(0));
    
    int monsters[5];
    for (int i = 0; i < 5; i++) {
        monsters[i] = rand() % 16 + 5;   // від 5 до 20
    }

    int attacks = 15;
    int deadmonsters = 0;

    cout << "=== БИТВА З МОНСТРАМИ ===" << endl;

    while (attacks > 0 && deadmonsters < 5) {
        cout << "Монстри: ";
        for (int i = 0; i < 5; i++) {
            cout << i + 1 << ": ";
            if (monsters[i] > 0) {
                cout << monsters[i] << " HP ";
            }
            else {
                cout << " 💀 Переможений ";
            }
        }
        cout << endl;

        cout << "Залишилось атак: " << attacks << endl;
        cout << "Переможено монстрів: " << deadmonsters << "/5" << endl;

        int choise;
        cout << "Оберіть монстра (1-5): ";
        cin >> choise;

        if (choise < 1 || choise > 5) {
            cout << "Такого монстра не існує" << endl << endl;
            continue;
        }

        if (monsters[choise - 1] <= 0) {
            cout << "❌ Цей монстр уже переможений!" << endl << endl;
            continue;
        }

        monsters[choise - 1] -= 5;
        attacks--;

        if (monsters[choise - 1] <= 0) {
            monsters[choise - 1] = 0;
            cout << "💀 Монстра переможено!" << endl << endl;
            deadmonsters++;
        }
        else {
            cout << "⚔️ Монстра атаковано!" << endl << endl;
        }
        cout << endl;
        
    } 

    if (deadmonsters == 5) {
        cout << "Монстри переможені! Вітаю" << endl;
    }
    else {
        cout << "Поразка" << endl;
    }
    
    return 0;
}