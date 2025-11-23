#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "RU");
	srand(time(0));
	int value1 = 0;
	int value2 = 0;
	bool N = true;
    bool С = true;
    int step = 0;
    for (; step < 100;step++) {
       
        int player1 = rand() % 5 + 1;
        if (N) player1 = -player1;
        value1 += player1;
        cout << "Игрок 1: " << player1 << " | сумма = " << value1 << endl;
        N = !N;

        if (value1 >= 50) {
            cout << "Игрок 1 победил!" << endl;
            break;
        }

        
        int player2 = rand() % 5 + 1;
        if (С) player2 = -player2;
        value2 += player2;
        cout << "Игрок 2: " << player2 << " | сумма = " << value2 << endl;
        С = !С;

        if (value2 >= 50) {
            cout << "Игрок 2 победил!" << endl;
            break;
        }

        
    }
    if (step >= 100) {

        cout << "Ничья";
    }
    return 0;
}