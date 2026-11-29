#include "NhanVat.h"
#include <bits/stdc++.h>
using namespace std;

NHANVAT::NHANVAT() {
    ten = "";
    capDo = 1;
    hp = 100;
    maxHP = 100;
    satthuong = 15;
    vang = 0;
    binhmau = 2;
    exp = 0;
    x = 1;
    y = 1;
}


void NHANVAT::nhapTen() {
    cout << "Nhap ten nhan vat: ";
    getline(cin, ten);
}



void NHANVAT::hienThiThongTin() {
    cout << "THONG TIN NHAN VAT"<<endl;
    cout << "Ten: " << ten << endl;
    cout << "Cap do: " << capDo << endl;
    cout << "HP: " << hp << "/" << maxHP << endl;
    cout << "Sat thuong: " << satthuong << endl;
    cout << "Vang: " << vang << endl;
    cout << "Binh mau: " << binhmau << endl;
    cout << "EXP: " << exp << "/100" << endl;
    cout << "Toa do: (" << x << ", " << y << ")" << endl;
}


void NHANVAT::nhanSatThuong(int damage) {
    hp = hp - damage;
    if (hp < 0) {
        hp = 0;
    }
    cout<<format("{} nhan {} sat thuong!", ten, damage)<<endl;
    cout<<format("HP hien tai: {}/{}", hp, maxHP)<<endl;
}



void NHANVAT::hoiMau() {

    if (binhmau <= 0) {
        cout << "Khong con binh mau!" <<endl;
        return;
    }

    if (hp == maxHP) {
        cout << "mau da day!!!" << endl;
        return;
    }

    hp = hp + 30;

    if (hp > maxHP) {
        hp = maxHP;
    }

    binhmau = binhmau - 1;

    cout << "Ban da hoi mau!" << endl;
    cout<<format("HP hien tai: {}/{}", hp, maxHP)<<endl;
    cout << "Binh mau con lai: " << binhmau << endl;
}


void NHANVAT::nhanEXP(int soEXP) {
    exp = exp + soEXP;
    cout<<format("{} nhan duoc {} EXP!", ten, soEXP)<<endl;

    while (exp >= 100) {
        exp = exp - 100;
        lenCap();
    }
}


void NHANVAT::lenCap() {
    capDo++;
    maxHP = maxHP + 20;
    satthuong = satthuong + 5;
    hp = maxHP;

    cout << "CHUC MUNG LEN CAP DO MOI!!!!!!!!!!!" << endl;
    cout << "Chuc mung! Ban da len cap " << capDo << "!\n";
    cout << "HP toi da tang len: " << maxHP << endl;
    cout << "Sat thuong tang len: " << satthuong << endl;
    cout << "HP da duoc hoi day!" << endl;
}
