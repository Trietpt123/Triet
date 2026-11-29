# include <bits/stdc++.h>

#include "NhanVat.h"
#include "QuaiVat.h"
#include "ChienDau.h"
#include "HamNguc.h"

using namespace std;

int main() {

    int luaChon;
    cout << "1. Choi moi" << endl;
    cout << "2. Thoat game" <<endl;

    cout << "\nNhap lua chon: ";
    cin >> luaChon;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (luaChon == 1) {
        HAMNGUC hamnguc;
        hamnguc.nguoichoi.nhapTen();

        cout << "Chao mung hiep si: "<< hamnguc.nguoichoi.ten << endl;
        hamnguc.nguoichoi.hienThiThongTin();

        hamnguc.batDauKhamPha();

    }
    else if (luaChon == 2) {
        cout << "Break" << endl;
    }
    else {
        cout << "Lua chon khong hop le!" << endl;
    }
    return 0;
}
