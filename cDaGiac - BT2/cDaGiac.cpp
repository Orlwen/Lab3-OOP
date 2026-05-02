#include "cDaGiac.h"
#include <iostream>
#include <cmath>
#include <cstdlib>

using namespace std;

cDaGiac::cDaGiac() : Arr(nullptr), n(0) {}

cDaGiac::~cDaGiac() {
    if (Arr != nullptr) {
        delete[] Arr;
        Arr = nullptr;
    }
}

void cDaGiac::Nhap() {
    cout << "Nhap so dinh n: ";
    cin >> n;
    if (n < 3) {
        cout << "Loi: Khong phai da giac (n >= 3)!" << endl;
        exit(0);
    }

    Arr = new cDiem[n];
    for (int i = 0; i < n; i++) {
        cout << "Nhap toa do dinh " << i + 1 << " (x y): ";
        Arr[i].Nhap();
    }
}

void cDaGiac::Xuat() const {
    for (int i = 0; i < n; i++) {
        cout << "Dinh " << i + 1 << ": ";
        Arr[i].Xuat();
        cout << endl;
    }
}

void cDaGiac::TinhTien(double a, double b) {
    for (int i = 0; i < n; i++) {
        Arr[i].TinhTien(a, b);
    }
}

void cDaGiac::PhongTo(double k) {
    for (int i = 0; i < n; i++) {
        Arr[i].PhongTo(k);
    }
}

void cDaGiac::ThuNho(double k) {
    if (k == 0) {
        cout << "Loi: He so thu nho phai khac 0!" << endl;
        return;
    }
    for (int i = 0; i < n; i++) {
        Arr[i].ThuNho(k);
    }
}

void cDaGiac::Quay(double goc) {
    for (int i = 0; i < n; i++) {
        Arr[i].Quay(goc);
    }
}

double cDaGiac::TinhChuVi() const {
    if (n < 3) return 0;
    double chuVi = 0;
    for (int i = 0; i < n - 1; i++) {
        chuVi += Arr[i].KhoangCach(Arr[i+1]);
    }
    chuVi += Arr[n-1].KhoangCach(Arr[0]);
    return chuVi;
}

double cDaGiac::TinhDienTich() const {
    if (n < 3) return 0;
    double dienTich = 0;

    for (int i = 0; i < n - 1; i++) {
        dienTich += (Arr[i].GetX() * Arr[i+1].GetY()) - (Arr[i+1].GetX() * Arr[i].GetY());
    }
    dienTich += (Arr[n-1].GetX() * Arr[0].GetY()) - (Arr[0].GetX() * Arr[n-1].GetY());

    return abs(dienTich) / 2.0;
}
