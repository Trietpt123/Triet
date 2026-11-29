
#ifndef HAMNGUC_H
#define HAMNGUC_H

#include <iostream>
#include <string>
#include "NhanVat.h"
#include "ChienDau.h"

using namespace std;

class HAMNGUC {
public:
    char bando[10][15];

    NHANVAT nguoichoi;
    HAMNGUC();

    void taoBanDo();
    void hienThiBanDo();
    void diChuyen();
    void batDauKhamPha();
    bool menuGame();
    void luuGame();
    void taiGame();
};

#endif

