#include <iostream>
#include <windows.h>
using namespace std;

void gotoxy(int x, int y) {
    COORD pos = {short(x), short(y)};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

int main() {
    int num;
    cout << "Ingrese un número (1-9999): ";
    cin >> num;

    if (num < 1 || num > 9999) return 0;

    gotoxy(10, 5);
    cout << num;

    return 0;
}
