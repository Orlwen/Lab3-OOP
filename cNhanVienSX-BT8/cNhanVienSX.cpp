#include "cNhanVienSX.h"

cNhanVienSX::cNhanVienSX() {
    maNV = hoTen = ngaySinh = "";
    soSP = 0;
    donGia = 0.0;
}

cNhanVienSX::~cNhanVienSX() {}

int cNhanVienSX::layNamSinh(string ns) const {
    int pos = ns.find_last_of('/');
    if (pos != string::npos) {
        return stoi(ns.substr(pos + 1));
    }
    return 2000;
}

void cNhanVienSX::Nhap() {
    cout << "Nhap ma nhan vien: ";
    cin >> maNV;

    cin.ignore();
    cout << "Nhap ho ten: ";
    getline(cin, hoTen);

    cout << "Nhap ngay sinh (dd/mm/yyyy): ";
    getline(cin, ngaySinh);

    cout << "Nhap so san pham: ";
    cin >> soSP;

    cout << "Nhap don gia 1 san pham: ";
    cin >> donGia;
}

double cNhanVienSX::TinhLuong() const {
    return soSP * donGia;
}

int cNhanVienSX::GetTuoi() const {
    return 2024 - layNamSinh(ngaySinh);
}

double cNhanVienSX::GetLuong() const {
    return TinhLuong();
}

void cNhanVienSX::Xuat() const {
    cout << left << setw(10) << maNV
         << "| " << setw(20) << hoTen
         << "| " << setw(12) << ngaySinh
         << "| SP: " << setw(4) << soSP
         << "| Gia: " << setw(8) << donGia
         << "| Luong: " << fixed << setprecision(2) << TinhLuong() << endl;
}
