#include <iostream>
using namespace std;
int main(){ 
int a = 2147483647;//MAX_INT
int b = -2147483648;//MIN_INT
std::cout<< a + 1;
//Nếu tràn giá trị của kiểu dữ
// liệu thì máy tính sẽ sử lý
// Đối với kiểu số:
// - MAX + 1 = MIN
// - MIN - 1 = MAX
double d = 5;// Giá trị
double e = d;// Gán biến 
e = d + 1 - 4;// Gán biểu thức
double f, g, h, j;
f = g = h = j = 20;// Gán nhiều biến cùng giá trị
std::cout<<"\n F ="<<f; 


return 0;


} 