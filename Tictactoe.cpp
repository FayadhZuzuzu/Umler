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

int main(){
    initscr();
    neocho();
    curs_set(0);
    keypad(stdscr, TRUE);

    int cursorY = 0, cursorX = 0;
    int PemainSekarang = 1;

    while (true){
        papannya(cursorY, cursorX);

        int key = getch();

        if (key == KEY_UP && cursorY > 0) cursorY--;
        if (key == KEY_DOWN && cursorY < 2) cursorY++;
        if (key == KEY_LEFT && cursorX > 0) cursorX--;
        if (key == KEY_RIGHT && cursorX < 2) cursorX++;

        if (key == '\n'){
            if (Papan[cursorY][cursorX] == ' '){
                if (PemainSekarang == 1)
                    papan[cursorY][cursorX] = 'X';
                else 
                    Papan[cursorY][cursorX] = 'O';

                PemainSekarang = (pemainSekarang == 1 ? 2 : 1);
            }
        }
   int pemenang() = checkpemenang();
        if(pemenang == 1 || pemenang ==2) break;
        if(!checkpapan()break;
    }
    clear();
    int result = checkmenang();
    if(result == 2) mvprintw(5,5,"Seri gilakkk!");

    refresh();
    getch();
    endwin();
    return 0;
}
