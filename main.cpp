#include <ncurses.h>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

// ================= VARIABEL =================

string NAMA[3] = {"Gunting", "Batu", "Kertas"};

string GAMBAR[3][4] = {
    {"\\   / ", " \\ /  ", " / \\  ", "O   O "},
    {" _____ ", "|     |", "|     |", "'-----'"},
    {" _____ ", "|=====|", "|=====|", "|_____ |"}
};

// ================= 1. TAMPILAN =================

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

void tampilkanHasil(int pemain, int komputer, int hasil,
                    int menang, int kalah, int seri) {
    clear();
    gambarJudul(menang, kalah, seri);

    mvprintw(5, 8, "KAMU");
    mvprintw(5, 30, "KOMPUTER");

    gambarTangan(pemain, 6, 8);
    gambarTangan(komputer, 6, 30);

    mvprintw(10, 8, "%s", NAMA[pemain].c_str());
    mvprintw(10, 30, "%s", NAMA[komputer].c_str());

    if (hasil == 0)
        mvprintw(12, 8, "SERI!");
    else if (hasil == 1)
        mvprintw(12, 8, "KAMU MENANG!");
    else
        mvprintw(12, 8, "KOMPUTER MENANG!");

    mvprintw(14, 8, "Tekan tombol untuk lanjut...");
    refresh();
    getch();
}

// ================= 2. LOGIKA =================

int acakKomputer() {
    return rand() % 3;
}

int tentukanPemenang(int pemain, int komputer) {
    if (pemain == komputer) return 0;

    if ((pemain == 0 && komputer == 2) ||
        (pemain == 1 && komputer == 0) ||
        (pemain == 2 && komputer == 1))
        return 1;

    return 2;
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

// ================= 3. SKOR =================

void tambahSkor(int hasil, int &menang, int &kalah, int &seri) {
    if (hasil == 1)
        menang++;
    else if (hasil == 2)
        kalah++;
    else
        seri++;
}

// ================= PROGRAM UTAMA =================

int main() {
    srand(time(0));

    int menang = 0, kalah = 0, seri = 0;

    initscr();
    cbreak();
    noecho();
    curs_set(0);
    start_color();

    init_pair(1, COLOR_GREEN, COLOR_BLACK);
    init_pair(2, COLOR_RED, COLOR_BLACK);
    init_pair(3, COLOR_YELLOW, COLOR_BLACK);
    init_pair(4, COLOR_CYAN, COLOR_BLACK);

    bool jalan = true;

    while (jalan) {
        clear();
        gambarJudul(menang, kalah, seri);

        mvprintw(5, 5, "Pilih:");
        mvprintw(6, 7, "1. Gunting");
        mvprintw(7, 7, "2. Batu");
        mvprintw(8, 7, "3. Kertas");
        mvprintw(9, 7, "0. Keluar");

        refresh();

        int ch = getch();

        if (ch == '0' || ch == 'q') {
            jalan = false;
        }
        else if (ch >= '1' && ch <= '3') {
            int pemain = ch - '1';
            int komputer = acakKomputer();

            animasiKocok(menang, kalah, seri);

            int hasil = tentukanPemenang(pemain, komputer);

            tambahSkor(hasil, menang, kalah, seri);

            tampilkanHasil(pemain, komputer, hasil,
                           menang, kalah, seri);
        }
    }

    curs_set(1);
    endwin();

    return 0;
}