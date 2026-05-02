#include "cListNhanVienSX.h"

cListNhanVienSX::cListNhanVienSX() {
    danhSach = nullptr;
    n = 0;
}

cListNhanVienSX::~cListNhanVienSX() {
    if (danhSach != nullptr) {
        delete[] danhSach;
        danhSach = nullptr;
    }
}

void cListNhanVienSX::Nhap() {
    cout << "Nhap so luong nhan vien (n): ";
    cin >> n;

    if (n <= 0) {
        cout << "So luong khong hop le!" << endl;
        n = 0;
        return;
    }

    if (danhSach != nullptr) delete[] danhSach;
    danhSach = new cNhanVienSX[n];

    for (int i = 0; i < n; i++) {
        cout << "\n--- Nhap thong tin nhan vien thu " << i + 1 << " ---" << endl;
        danhSach[i].Nhap();
    }
}

void cListNhanVienSX::Xuat() const {
    if (n == 0) {
        cout << "Danh sach trong!" << endl;
        return;
    }
    cout << "\nDANH SACH NHAN VIEN SAN XUAT:" << endl;
    for (int i = 0; i < n; i++) {
        danhSach[i].Xuat();
    }
}

void cListNhanVienSX::InNVLuongThapNhat() const {
    if (n == 0) return;
    double minLuong = danhSach[0].GetLuong();

    for (int i = 1; i < n; i++) {
        if (danhSach[i].GetLuong() < minLuong) {
            minLuong = danhSach[i].GetLuong();
        }
    }

    cout << "\n--- NHAN VIEN CO LUONG THAP NHAT ---" << endl;
    for (int i = 0; i < n; i++) {
        if (danhSach[i].GetLuong() == minLuong) {
            danhSach[i].Xuat();
        }
    }
}

double cListNhanVienSX::TinhTongLuong() const {
    double tong = 0;
    for (int i = 0; i < n; i++) {
        tong += danhSach[i].GetLuong();
    }
    return tong;
}

void cListNhanVienSX::InNVTuoiCaoNhat() const {
    if (n == 0) return;
    int maxTuoi = danhSach[0].GetTuoi();

    for (int i = 1; i < n; i++) {
        if (danhSach[i].GetTuoi() > maxTuoi) {
            maxTuoi = danhSach[i].GetTuoi();
        }
    }

    cout << "\n--- NHAN VIEN CO TUOI CAO NHAT (Lon tuoi nhat) ---" << endl;
    for (int i = 0; i < n; i++) {
        if (danhSach[i].GetTuoi() == maxTuoi) {
            danhSach[i].Xuat();
        }
    }
}

void cListNhanVienSX::SapXepTangTheoLuong() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (danhSach[i].GetLuong() > danhSach[j].GetLuong()) {
                cNhanVienSX temp = danhSach[i];
                danhSach[i] = danhSach[j];
                danhSach[j] = temp;
            }
        }
    }
}
