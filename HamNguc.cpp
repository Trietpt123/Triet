
#include "HamNguc.h"
#include <random>
#include <bits/stdc++.h>

HAMNGUC::HAMNGUC() {
    taoBanDo();

    nguoichoi.x = 1;
    nguoichoi.y = 1;
}


void HAMNGUC::taoBanDo() {

    string map[10] = {
        "###############",
        "#.............#",
        "#.####........#",
        "#......###....#",
        "###.##........#",
        "#......##.....#",
        "#.####........#",
        "#.............#",
        "#.............#",
        "###############"
    };

    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 15; j++) {
            bando[i][j] = map[i][j];
        }
    }
}


void HAMNGUC::hienThiBanDo() {

    cout << "\n========== HAM NGUC ==========\n";
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 15; j++) {
            if (i == nguoichoi.x && j == nguoichoi.y) {
                cout << "P ";
            }
            else {
                cout << bando[i][j] << " ";
            }
        }

        cout << endl;
    }

    

    cout << "\nP: Nhan vat";
    cout << "\n#: Tuong";
    cout << "\n.: Duong di\n";
}

void HAMNGUC::diChuyen() {

    char huong;

    cout << "\nNhap huong di chuyen (W/A/S/D): ";
    cin >> huong;

    if (huong >= 'a' && huong <= 'z') {
        huong = huong - 32;
    }

    int xMoi = nguoichoi.x;
    int yMoi = nguoichoi.y;


    if (huong == 'W') {
        xMoi--;
    }
    else if (huong == 'S') {
        xMoi++;
    }
    else if (huong == 'A') {
        yMoi--;
    }
    else if (huong == 'D') {
        yMoi++;
    }
    else {
        cout << "Huong di chuyen khong hop le!\n";
        return;
    }


    if (xMoi < 0 || xMoi >= 10 ||
        yMoi < 0 || yMoi >= 15) {

        cout << "Ban khong the di ra ngoai ban do!\n";
        return;
    }

    if (bando[xMoi][yMoi] == '#') {
        cout << "Phia truoc la tuong!\n";
        return;
    }

    nguoichoi.x = xMoi;
    nguoichoi.y = yMoi;
    cout << "Di chuyen thanh cong!\n";

    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> randomGap(1, 100);

    int ketQua = randomGap(gen);

    if (ketQua <= 25) {

        cout << "\n!!! CANH BAO !!!\n";
        cout << "Ban da gap mot quai vat!\n";

        CHIENDAU tranDau;
        tranDau.batDau(nguoichoi);
    }
    else {
        cout << "Ban tiep tuc hanh trinh...\n";
    }
}


void HAMNGUC::batDauKhamPha() {
    char luaChon;
    while (true) {
        if (nguoichoi.hp <= 0) {

            cout << "\n========== GAME OVER ==========\n";
            cout << "Nhan vat da bi ha guc!\n";

            break;
        }

        hienThiBanDo();

        cout << "\n========== DIEU KHIEN ==========\n";
        cout << "W: Di len\n";
        cout << "S: Di xuong\n";
        cout << "A: Di sang trai\n";
        cout << "D: Di sang phai\n";
        cout << "M: Mo menu\n";
        cout << "Q: Thoat ham nguc\n";

        cout << "\nNhap lua chon: ";
        cin >> luaChon;
        if (luaChon >= 'a' && luaChon <= 'z') {
            luaChon = luaChon - 32;
        }

        if (luaChon == 'Q') {
            cout << "Ban da roi khoi ham nguc!\n";
            break;
        }

        if (luaChon == 'M') {
            menuGame();
            continue;
        }

        if (luaChon != 'W' && luaChon != 'A' &&
            luaChon != 'S' && luaChon != 'D') {
            cout << "Phim khong hop le!\n";
            continue;
        }

        cin.putback(luaChon);
        diChuyen();
    }
}

bool HAMNGUC::menuGame() {
    int luaChon;

    while (true) {
        cout << "1. Luu game\n";
        cout << "2. Tai game\n";
        cout << "3. Thoat ham nguc\n";
        cout << "4. Tiep tuc choi\n";
        cout << "================================\n";

        cout << "Nhap lua chon: ";
        cin >> luaChon;

        if (luaChon == 1) {
            luuGame();
        }
        else if (luaChon == 2) {
            taiGame();
        }
        else if (luaChon == 3) {
            cout << "\nBan da thoat ham nguc!";
            return false;
        }
        else if (luaChon == 4) {
            cout << "\nTiep tuc kham pha!";
            return true;
        }
        else {
            cout << "\nLua chon khong hop le!";
        }
    }
}

void HAMNGUC::luuGame() {
    ofstream file("SAVEGAME.txt");


    file << nguoichoi.ten << endl;
    file << nguoichoi.capDo << endl;
    file << nguoichoi.hp << endl;
    file << nguoichoi.maxHP << endl;
    file << nguoichoi.satthuong << endl;
    file << nguoichoi.vang << endl;
    file << nguoichoi.binhmau << endl;
    file << nguoichoi.exp << endl;
    file << nguoichoi.x << endl;
    file << nguoichoi.y << endl;

    file.close();

    cout << "\nLuu game thanh cong!\n";
}

void HAMNGUC::taiGame() {
    ifstream file("SAVEGAME.txt");

    string ten;
    int capDo, hp, maxHP;
    int satthuong, vang, binhmau, exp;
    int x, y;

    getline(file, ten);

    file >> capDo;
    file >> hp;
    file >> maxHP;
    file >> satthuong;
    file >> vang;
    file >> binhmau;
    file >> exp;
    file >> x;
    file >> y;


    nguoichoi.ten = ten;
    nguoichoi.capDo = capDo;
    nguoichoi.hp = hp;
    nguoichoi.maxHP = maxHP;
    nguoichoi.satthuong = satthuong;
    nguoichoi.vang = vang;
    nguoichoi.binhmau = binhmau;
    nguoichoi.exp = exp;
    nguoichoi.x = x;
    nguoichoi.y = y;

    file.close();

    cout << "\nTai game thanh cong!";
    cout << "Da khoi phuc nhan vat: " << nguoichoi.ten << endl;
    nguoichoi.hienThiThongTin();

}