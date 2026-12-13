// Bai 1: So dam tren moi gallon xang (Chuong 2 - Bat buoc)
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double gallon, dam;

    cout << "Nhap so gallon xang xe chua duoc: ";
    cin >> gallon;
    cout << "Nhap so dam di duoc khi do day xang: ";
    cin >> dam;

    if (gallon <= 0 || dam < 0) {
        cout << "Du lieu khong hop le" << endl;
        return 0;
    }

    double mpg = dam / gallon;   // dam tren moi gallon
    cout << fixed << setprecision(2);
    cout << "So dam tren moi gallon: " << mpg << " dam/gallon" << endl;
    return 0;
}
