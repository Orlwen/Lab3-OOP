#include "cDiem.h"
#include <iostream>
#include <cmath>

using namespace std;

// Constructor: Khoi tao gia tri mac dinh
cDiem::cDiem(double xx, double yy) {
    x = xx;
    y = yy;
}

void cDiem::Nhap() {
    cout << "Nhap hoanh do x: ";
    cin >> x;
    cout << "Nhap tung do y: ";
    cin >> y;
}

void cDiem::Xuat() const {
    cout << "(" << x << ", " << y << ")";
}

void cDiem::TinhTien(double dx, double dy) {
    x = x + dx;
    y = y + dy;
}

void cDiem::Quay(double goc) {
    // Chuyen tu do sang radian
    double rad = goc * (M_PI / 180.0);
    double x_cu = x;
    double y_cu = y;

    // Cong thuc xoay toa do quanh goc (0,0)
    x = x_cu * cos(rad) - y_cu * sin(rad);
    y = x_cu * sin(rad) + y_cu * cos(rad);
}

void cDiem::PhongTo(double k) {
    x = x * k;
    y = y * k;
}

void cDiem::ThuNho(double k) {
    if (k != 0) {
        x = x / k;
        y = y / k;
    }
}

// Tinh khoang cach giua 2 diem: dung tham chieu de toi uu
double cDiem::KhoangCach(cDiem d) const {
    double dx = x - d.x;
    double dy = y - d.y;
    return sqrt(dx * dx + dy * dy);
}
