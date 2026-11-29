# include "ChienDau.h"
# include <bits/stdc++.h>
using namespace std;

bool CHIENDAU::batDau(NHANVAT &nguoichoi) { 
    QUAIVAT quai;
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> randomTrung(1,100);
    uniform_int_distribution<int> randomBoChay(1,100);

    cout << "========== BAT DAU CHIEN DAU ==========";
    cout << "Ban gap mot quai vat!" << endl;

    quai.hienThiThongTin();

    // 1 trong 2 chết
    while (nguoichoi.hp > 0 && quai.kiemTraSong()) {

        cout << "========== LUOT CUA BAN ==========" << endl;
        cout << "HP: " << nguoichoi.hp << "/" << nguoichoi.maxHP << endl;
        cout << "HP quai: " << quai.hp << "/" << quai.maxHP << endl;

        cout << endl << "1. Tan cong" << endl;
        cout << "2. Dung binh mau" << endl;
        cout << "3. Bo chay" << endl;
        cout << "Chon hanh dong: ";

        int luaChon;
        cin >> luaChon;

        if (luaChon == 1) {
            int tiLe = randomTrung(gen);

            // tl trúng đòn
            if (tiLe <= 80) {
                cout << endl << "Ban tan cong quai vat!" << endl;
                quai.nhanSatThuong(nguoichoi.satthuong);
            }
            else {
                cout << endl << "Ban tan cong hut!" << endl;
            }
        }

        else if (luaChon == 2) {
            nguoichoi.hoiMau();
        }

        else if (luaChon == 3) {

            int tiLe = randomBoChay(gen);
            // tl bỏ chạy thành công
            if (tiLe <= 50) {
                cout << endl << "Ban da bo chay thanh cong!" << endl;
                return false;
            }
            else {
                cout << endl << "Bo chay that bai!" << endl;
            }
        }

        else {
            cout << "Lua chon khong hop le!" << endl;
            continue;
        }

        if (!quai.kiemTraSong()) {
            break;
        }

        cout << endl << "========== LUOT CUA QUAI ==========" << endl;

        int tiLe = randomTrung(gen);

        // tl trúng
        if (tiLe <= 75) {
            int damage = quai.tanCong();
            nguoichoi.nhanSatThuong(damage);
        }
        else {
            cout << quai.ten << " tan cong hut!" << endl;
        }
    }

    if (nguoichoi.hp <= 0) {
        cout << endl << "========== BAN DA THUA ==========" << endl;
        cout << "Nhan vat da bi ha guc!" << endl;
        return false;
    }

    cout << endl << "========== CHIEN THANG ==========" << endl;
    cout << "Ban da tieu diet " << quai.ten << "!" << endl;

    nguoichoi.vang = nguoichoi.vang + quai.vang;
    cout << "Ban nhan duoc " << quai.vang << " vang!" << endl;
    nguoichoi.nhanEXP(quai.exp);
    cout << "================================" << endl;
    return true;
}
