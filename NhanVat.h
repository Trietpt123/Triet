#ifndef NHANVAT_H
#define NHANVAT_H

# include <bits/stdc++.h>
using namespace std;

class NHANVAT {
public:
    string ten;          
    int capDo;           
    int hp;               
    int maxHP;             
    int satthuong;        
    int vang;              
    int binhmau;          
    int exp;              
    int x;
    int y;         

    NHANVAT(); // khởi tạo nhân vật mặc định

    void nhapTen();
    void hienThiThongTin();
    void nhanSatThuong(int damage);
    void hoiMau(); 
    void nhanEXP(int soEXP);
    void lenCap();

};

#endif

