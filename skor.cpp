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