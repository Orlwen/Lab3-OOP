#include "cDiem.h"
#include <iostream>
#include <cmath>
using namespace std;

#ifndef M_PI
#define M_PI acos(-1.0)
#endif

cDiem::cDiem() : x(0), y(0) {}
cDiem::cDiem(double x, double y) : x(x), y(y) {}

void cDiem::Nhap() {
    cin >> x >> y;
}

void cDiem::Xuat() const {
    cout << "(" << x << ", " << y << ")";
}

void cDiem::TinhTien(double a, double b) {
    x += a;
    y += b;
}

void cDiem::PhongTo(double k) {
    x *= k;
    y *= k;
}

void cDiem::ThuNho(double k) {
    if (k != 0) {
        x /= k;
        y /= k;
    }
}

void cDiem::Quay(double goc) {
    double rad = goc * (M_PI / 180.0);
    double x_old = x;
    double y_old = y;
    x = x_old * cos(rad) - y_old * sin(rad);
    y = x_old * sin(rad) + y_old * cos(rad);
}

double cDiem::KhoangCach(const cDiem& d) const {
    return sqrt(pow(x - d.x, 2) + pow(y - d.y, 2));
}

double cDiem::GetX() const { return x; }
double cDiem::GetY() const { return y; }
void cDiem::SetXY(double x, double y) { this->x = x; this->y = y; }
