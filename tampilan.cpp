#include <ncurses.h>
#include <string>
using namespace std;

string NAMA[3] = {"Gunting", "Batu", "Kertas"};

string GAMBAR[3][4] = {
    {"\\   / ", " \\ /  ", " / \\  ", "O   O "},
    {" _____ ", "|     |", "|     |", "'-----'"},
    {" _____ ", "|=====|", "|=====|", "|_____|"}
};

void gambarTangan(int jenis, int y, int x) {
    for (int i = 0; i < 4; i++) {
        mvprintw(y + i, x, "%s", GAMBAR[jenis][i].c_str());
    }
}

void gambarJudul(int menang, int kalah, int seri) {
    attron(COLOR_PAIR(4) | A_BOLD);
    mvprintw(1, 5, "=== GUNTING BATU KERTAS ===");
    attroff(COLOR_PAIR(4) | A_BOLD);

    mvprintw(2, 5, "Menang: %d  Kalah: %d  Seri: %d",
             menang, kalah, seri);
}