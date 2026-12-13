// Bai 11: Chi phi o to hang thang va hang nam (Chuong 2 - Bat buoc)
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double vay, baoHiem, xang, dau, lop, baoDuong;

    cout << "Nhap tien tra khoan vay hang thang: "; cin >> vay;
    cout << "Nhap tien bao hiem hang thang     : "; cin >> baoHiem;
    cout << "Nhap tien xang hang thang         : "; cin >> xang;
    cout << "Nhap tien dau hang thang          : "; cin >> dau;
    cout << "Nhap tien lop hang thang          : "; cin >> lop;
    cout << "Nhap tien bao duong hang thang    : "; cin >> baoDuong;

    double tongThang = vay + baoHiem + xang + dau + lop + baoDuong;
    double tongNam   = tongThang * 12;

    cout << fixed << setprecision(2);
    cout << "Tong chi phi hang thang: " << tongThang << endl;
    cout << "Tong chi phi hang nam  : " << tongNam << endl;
    return 0;
}
