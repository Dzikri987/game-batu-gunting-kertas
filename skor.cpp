#include <iostream>
using namespace std;

int menang = 0;
int kalah = 0;
int seri = 0;

void tambahSkor(int hasil) {
    if (hasil == 1)
        menang++;
    else if (hasil == 2)
        kalah++;
    else
        seri++;
}

void tampilkanSkor() {
    cout << "\n=== SKOR PERMAINAN ===" << endl;
    cout << "Menang : " << menang << endl;
    cout << "Kalah  : " << kalah << endl;
    cout << "Seri   : " << seri << endl;
}

int main() {
    tambahSkor(1);
    tambahSkor(2);
    tambahSkor(0);

    tampilkanSkor();

    return 0;
}