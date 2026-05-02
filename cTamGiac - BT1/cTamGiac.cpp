#include "cTamGiac.h"
#include <iostream>
#include <cmath>
#include <cstdlib> // Thu vien de dung ham exit()

using namespace std;

void cTamGiac::Nhap() {
    cout << "Nhap dinh A:" << endl; A.Nhap();
    cout << "Nhap dinh B:" << endl; B.Nhap();
    cout << "Nhap dinh C:" << endl; C.Nhap();

    // Kiem tra dieu kien ton tai tam giac
    double a = B.KhoangCach(C);
    double b = C.KhoangCach(A);
    double c = A.KhoangCach(B);

    // Neu 3 diem thang hang (tong 2 canh bang canh con lai)
    if (a + b <= c || b + c <= a || a + c <= b) {
        cout << "\n[LOI]: Ba diem khong tao thanh tam giac!" << endl;
        cout << "Chuong trinh dang ket thuc..." << endl;
        exit(0); // Thoat chuong trinh ngay lap tuc
    }
}

void cTamGiac::Xuat() const {
    cout << "A"; A.Xuat();
    cout << ", B"; B.Xuat();
    cout << ", C"; C.Xuat();
}

double cTamGiac::TinhChuVi() const {
    return A.KhoangCach(B) + B.KhoangCach(C) + C.KhoangCach(A);
}

double cTamGiac::TinhDienTich() const {
    double a = B.KhoangCach(C);
    double b = C.KhoangCach(A);
    double c = A.KhoangCach(B);
    double p = (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

string cTamGiac::PhanLoai() const {
    double a = B.KhoangCach(C);
    double b = C.KhoangCach(A);
    double c = A.KhoangCach(B);
    double eps = 1e-6;

    bool laCan = (abs(a - b) < eps || abs(b - c) < eps || abs(c - a) < eps);
    bool laDeu = (abs(a - b) < eps && abs(b - c) < eps);
    bool laVuong = (abs(a*a + b*b - c*c) < 1e-3 || abs(a*a + c*c - b*b) < 1e-3 || abs(b*b + c*c - a*a) < 1e-3);

    if (laDeu) return "Tam giac Deu";
    if (laVuong && laCan) return "Tam giac Vuong Can";
    if (laVuong) return "Tam giac Vuong";
    if (laCan) return "Tam giac Can";
    return "Tam giac Thuong";
}

void cTamGiac::TinhTien(double dx, double dy) {
    A.TinhTien(dx, dy); B.TinhTien(dx, dy); C.TinhTien(dx, dy);
}

void cTamGiac::Quay(double goc) {
    A.Quay(goc); B.Quay(goc); C.Quay(goc);
}

void cTamGiac::PhongTo(double k) {
    A.PhongTo(k); B.PhongTo(k); C.PhongTo(k);
}

void cTamGiac::ThuNho(double k) {
    A.ThuNho(k); B.ThuNho(k); C.ThuNho(k);
}

cTamGiac::~cTamGiac() {}
