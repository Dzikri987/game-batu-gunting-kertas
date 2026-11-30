#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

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
