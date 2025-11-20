#include <iostream>
#include <conio.h>
using namespace std;

char mapa[8][20] = {
    "###################",
    "#@   #       #    #",
    "# # ##### ## # ## #",
    "# #     #    #    #",
    "# ### # ####### # #",
    "#     #       # # #",
    "# ### ####### # #A#",
    "###################"
};

int px = 1, py = 1;

void dibujar() {
    system("cls");
    for (int i = 0; i < 8; i++)
        cout << mapa[i] << endl;
}

void mover(char dir) {
    int nx = px, ny = py;
    if (dir == 'w') ny--;
    if (dir == 's') ny++;
    if (dir == 'a') nx--;
    if (dir == 'd') nx++;

    char destino = mapa[ny][nx];
    if (destino == '#') {
        cout << "¡Perdiste! Chocaste con un muro.\n";
        system("pause");
        px = 1; py = 1;
    } else if (destino == 'A') {
        cout << "¡Ganaste! Llegaste a la meta.\n";
        system("pause");
        px = 1; py = 1;
    } else {
        mapa[py][px] = ' ';
        px = nx; py = ny;
        mapa[py][px] = '@';
    }
}

int main() {
    while (true) {
        dibujar();
        char tecla = _getch();
        mover(tecla);
    }
}
