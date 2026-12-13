// Bai 12: Chuyen doi Celsius <-> Fahrenheit (Chuong 2 - Bat buoc)
// Cong thuc: F = 9/5 * C + 32
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int chon;
    double nhietDo;

    cout << "1. Celsius -> Fahrenheit" << endl;
    cout << "2. Fahrenheit -> Celsius" << endl;
    cout << "Chon (1 hoac 2): ";
    cin >> chon;

    cout << fixed << setprecision(2);
    if (chon == 1) {
        cout << "Nhap nhiet do C: ";
        cin >> nhietDo;
        double f = 9.0 / 5.0 * nhietDo + 32;   // 9.0/5.0, KHONG viet 9/5 (chia nguyen = 1)
        cout << nhietDo << " do C = " << f << " do F" << endl;
    } else if (chon == 2) {
        cout << "Nhap nhiet do F: ";
        cin >> nhietDo;
        double c = (nhietDo - 32) * 5.0 / 9.0;
        cout << nhietDo << " do F = " << c << " do C" << endl;
    } else {
        cout << "Lua chon khong hop le" << endl;
    }
    return 0;
}
