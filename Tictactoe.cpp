#include <ncurses/ncurses.h>

using namespace std;

char Papan[3][3] = {
    {' ', ' ', ' '},
    {' ', ' ', ' '},
    {' ', ' ', ' '}
};

void Papannya(int cursorY, int cursorX) {
    clear();

    mvprintw(0, 0, "Tic Tac Toe 2 Player");
    mvprintw(1, 0, "Gunakan tombol panah untuk pindah, ENTER untuk menaruh simbol.");

    mvprintw(3, 4,  "+---+---+---+");
    mvprintw(4, 4,  "|   |   |   |");
    mvprintw(5, 4,  "+---+---+---+");
    mvprintw(6, 4,  "|   |   |   |");
    mvprintw(7, 4,  "+---+---+---+");
    mvprintw(8, 4,  "|   |   |   |");
    mvprintw(9, 4,  "+---+---+---+");

    for (int y = 0; y < 3; y++) {
        for (int x = 0; x < 3; x++) {

            int py = 2*y+4;
            int px = 4*x+6;

            if (y == cursorY && x == cursorX)
                attron(A_REVERSE);

            mvprintw(py, px, "%c", Papan[y][x]);

            if (y == cursorY && x == cursorX)
                attroff(A_REVERSE);
        }
    }

    refresh();
}
