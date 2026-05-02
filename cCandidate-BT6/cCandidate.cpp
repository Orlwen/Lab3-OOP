#include "cCandidate.h"
#include <iostream>
#include <iomanip>  // Cho setw(), setprecision()
using namespace std;

// ===== HÀM KHỞI TẠO =====
cCandidate::cCandidate() {
    maTS = "";
    tenTS = "";
    ngaySinh = "";
    diem_Toan = 0.0;
    diem_Van = 0.0;
    diem_Anh = 0.0;
}

// ===== HÀM HỦY =====
cCandidate::~cCandidate() {
    // Vector tự quản lý bộ nhớ, không cần delete
}

// ===== PHƯƠNG THỨC NHẬP =====
void cCandidate::Nhap() {
    cout << "  Nhap ma thi sinh: ";
    getline(cin, maTS);

    cout << "  Nhap ten thi sinh: ";
    getline(cin, tenTS);

    cout << "  Nhap ngay sinh (DD/MM/YYYY): ";
    getline(cin, ngaySinh);

    cout << "  Nhap diem Toan (0-10): ";
    cin >> diem_Toan;
    while (diem_Toan < 0 || diem_Toan > 10) {
        cout << "  Loi! Diem phai trong khoang 0-10. Nhap lai: ";
        cin >> diem_Toan;
    }

    cout << "  Nhap diem Van (0-10): ";
    cin >> diem_Van;
    while (diem_Van < 0 || diem_Van > 10) {
        cout << "  Loi! Diem phai trong khoang 0-10. Nhap lai: ";
        cin >> diem_Van;
    }

    cout << "  Nhap diem Anh (0-10): ";
    cin >> diem_Anh;
    while (diem_Anh < 0 || diem_Anh > 10) {
        cout << "  Loi! Diem phai trong khoang 0-10. Nhap lai: ";
        cin >> diem_Anh;
    }

    // Xóa bộ đệm sau khi nhập số
    cin.ignore();
}

// ===== PHƯƠNG THỨC XUẤT =====
void cCandidate::Xuat() const {
    // Xuất định dạng bảng
    cout << left << setw(10) << maTS
         << left << setw(20) << tenTS
         << left << setw(12) << ngaySinh
         << fixed << setprecision(1)
         << left << setw(8) << diem_Toan
         << left << setw(8) << diem_Van
         << left << setw(8) << diem_Anh
         << left << setw(8) << TinhTongDiem()
         << endl;
}

// ===== TÍNH TỔNG ĐIỂM =====
float cCandidate::TinhTongDiem() const {
    return diem_Toan + diem_Van + diem_Anh;
}

// ===== CÁC PHƯƠNG THỨC GETTER =====
string cCandidate::GetMaTS() const {
    return maTS;
}

string cCandidate::GetTenTS() const {
    return tenTS;
}

float cCandidate::GetDiemToan() const {
    return diem_Toan;
}

float cCandidate::GetDiemVan() const {
    return diem_Van;
}

float cCandidate::GetDiemAnh() const {
    return diem_Anh;
}

float cCandidate::GetTongDiem() const {
    return TinhTongDiem();
}
