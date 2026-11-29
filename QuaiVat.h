#ifndef QUAI_VAT_H
#define QUAI_VAT_H
# include <bits/stdc++.h>
using namespace std;

class QUAIVAT {
public:
    string ten;           
    int hp;               
    int maxHP;            
    int satthuong;        
    int exp;               
    int vang;              
    int tyLeNe;         

    QUAIVAT();

    void hienThiThongTin();
    void nhanSatThuong(int damage);
    bool kiemTraSong();
    int tanCong();
};

#endif

