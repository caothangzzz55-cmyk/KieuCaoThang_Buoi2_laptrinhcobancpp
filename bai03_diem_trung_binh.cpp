// Bai 3: Diem trung binh cua 5 bai kiem tra (Chuong 2 - Bat buoc)
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double d1, d2, d3, d4, d5;

    cout << "Nhap diem bai kiem tra 1: "; cin >> d1;
    cout << "Nhap diem bai kiem tra 2: "; cin >> d2;
    cout << "Nhap diem bai kiem tra 3: "; cin >> d3;
    cout << "Nhap diem bai kiem tra 4: "; cin >> d4;
    cout << "Nhap diem bai kiem tra 5: "; cin >> d5;

    double tb = (d1 + d2 + d3 + d4 + d5) / 5.0;   // chia cho 5.0 de khong bi cat phan thap phan

    cout << fixed << setprecision(1);
    cout << "Diem trung binh: " << tb << endl;
    return 0;
}
