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

void animasiKocok(int menang, int kalah, int seri) {
    string kata[3] = {"Gunting...", "Batu...", "Kertas!"};

    for (int i = 0; i < 6; i++) {
        clear();
        gambarJudul(menang, kalah, seri);

        int y = 6 + (i % 2) * 2;

        attron(COLOR_PAIR(3));
        gambarTangan(1, y, 8);
        gambarTangan(1, y, 30);
        attroff(COLOR_PAIR(3));

        mvprintw(5, 8, "KAMU");
        mvprintw(5, 30, "KOMPUTER");

        attron(A_BOLD);
        mvprintw(12, 8, "%s", kata[i / 2].c_str());
        attroff(A_BOLD);

        refresh();
        napms(250);
    }
}