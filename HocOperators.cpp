#include<iostream>
using namespace std;
int main()
{ 
    //Viết chương nhập vào lần lượt số tiền
    //Mà Giang kiếm được trong 2 ngày. Tính 
    //Số tiền trung bình mà Giang kiếm được 
    //Mỗi ngày.
    //=========== PHÂN TÍCH VẤN ĐỀ ===========
    // - input: số tiền ngày 1, số tiền ngày 2
    // - output: số tiền trung bình mỗi ngày
    // - process:
    // B1: Khai báo biến m1, m2, tb
    int m1, m2;
    double tb;
    // B2: Nhập dữ liệu cho m1, m2
    cout << "Nhap so tien ngay 1: ";
    cin >> m1;
    cout << "Nhap so tien ngay 2: ";
    cin >> m2;
    // B3: Tính trung bình: tb = (m1 + m2) / 2
    tb = (m1 + m2) / 2;
    // B4: In kết quả ra màn hình
    cout << "So tien trung binh moi ngay la: " << tb << endl;
    //=========== KẾT THÚC PHÂN TÍCH ===========
    return 0;
} 