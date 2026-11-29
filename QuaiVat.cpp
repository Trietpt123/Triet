#include "QuaiVat.h"
#include <bits/stdc++.h>
using namespace std;

QUAIVAT::QUAIVAT() {

    random_device rd; // tạo một số ngẫu nhiên 
    mt19937 gen(rd()); // tạo bộ phận sinh số
    uniform_int_distribution<int> randomLoai(1, 3); // chỉ lấy từ 1 - 3
    int loai = randomLoai(gen); // random


    if (loai == 1) {
        ten = "Quai 1";

        uniform_int_distribution<int> randomHP(20, 40);
        hp = randomHP(gen);

        uniform_int_distribution<int> randomST(5, 10);
        satthuong = randomST(gen);

        exp = 10;
        vang = 5; 
    }


    else if (loai == 2) {
        ten = "Quai 2";

        uniform_int_distribution<int> randomHP(40, 70);
        hp = randomHP(gen);

        uniform_int_distribution<int> randomST(10, 15);
        satthuong = randomST(gen);

        exp = 20;
        vang = 15;
    }


    else {
        ten = "Quai 3";

        uniform_int_distribution<int> randomHP(70, 100);
        hp = randomHP(gen);

        uniform_int_distribution<int> randomST(15, 25);
        satthuong = randomST(gen);

        exp = 35;
        vang = 25;
    }

    maxHP = hp;
}



void QUAIVAT::hienThiThongTin() {
    cout << "========== THONG TIN QUAI VAT ==========\n";
    cout << "Ten: " << ten << endl;
    cout << format("HP: {}/{}\n", hp, maxHP);
    cout << "Sat thuong: " << satthuong << endl;
    cout << "EXP nhan duoc: " << exp << endl;
    cout << "Vang nhan duoc: " << vang << endl;
    cout << "=======================================\n";
}


void QUAIVAT::nhanSatThuong(int damage) {
    hp = hp - damage;
    if (hp < 0) {
        hp = 0;
    }

    cout << format("{} da nhan {} sat thuong!\n", ten, damage);
    cout << format("HP quai vat: {}/{}\n", hp, maxHP);
}




bool QUAIVAT::kiemTraSong() {
    if (hp > 0) {
        return true;
    }
    return false;
}



int QUAIVAT::tanCong() {
    cout << ten << " tan cong!\n";
    cout << "Sat thuong: " << satthuong << endl;
    return satthuong;
}