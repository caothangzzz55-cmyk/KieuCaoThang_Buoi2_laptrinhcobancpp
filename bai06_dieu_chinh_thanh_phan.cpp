// Bai 6: Dieu chinh cac thanh phan lam banh (Chuong 2 - Bat buoc)
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double DUONG_CONG_THUC = 1.5;    // coc duong
    const double BO_CONG_THUC    = 1.0;    // coc bo
    const double BOT_CONG_THUC   = 2.75;   // coc bot
    const double SO_BANH_CONG_THUC = 48.0; // cong thuc goc cho ra 48 chiec banh

    int soBanh;
    cout << "Nhap so chiec banh muon lam: ";
    cin >> soBanh;

    if (soBanh < 0) {
        cout << "Du lieu khong hop le" << endl;
        return 0;
    }

    double heSo = soBanh / SO_BANH_CONG_THUC;   // ti le so voi cong thuc goc

    cout << fixed << setprecision(2);
    cout << "De lam " << soBanh << " chiec banh can:" << endl;
    cout << "  Duong: " << DUONG_CONG_THUC * heSo << " coc" << endl;
    cout << "  Bo   : " << BO_CONG_THUC * heSo << " coc" << endl;
    cout << "  Bot  : " << BOT_CONG_THUC * heSo << " coc" << endl;
    return 0;
}
