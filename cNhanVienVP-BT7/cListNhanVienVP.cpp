#include "cListNhanVienVP.h"
#include <iostream>
#include <iomanip>
using namespace std;

// ===== HÀM KHỞI TẠO =====
cListNhanVienVP::cListNhanVienVP() {
    danhSach = NULL;
    n = 0;
    soLuongMax = 0;
}

// ===== HÀM HỦY - GIẢI PHÓNG BỘ NHỚ =====
// ĐÂY LÀ PHẦN RẤT QUAN TRỌNG!
// Phải delete[] (không phải delete) vì danhSach là mảng
cListNhanVienVP::~cListNhanVienVP() {
    if (danhSach != NULL) {
        delete[] danhSach;  // Giải phóng mảng
        danhSach = NULL;
    }
}

// ===== NHẬP DANH SÁCH NHÂN VIÊN =====
void cListNhanVienVP::Nhap() {
    // Bước 1: Nhập số lượng nhân viên
    cout << "Nhap so luong nhan vien: ";
    cin >> n;
    cin.ignore();  // Xóa newline

    // Kiểm tra n hợp lệ
    while (n <= 0) {
        cout << "Loi! So luong phai lon hon 0. Nhap lai: ";
        cin >> n;
        cin.ignore();
    }

    // Bước 2: Cấp phát mảng động
    if (danhSach != NULL) {
        delete[] danhSach;  // Xóa mảng cũ nếu có
    }
    danhSach = new cNhanVienVP[n];
    soLuongMax = n;

    // Bước 3: Nhập từng nhân viên
    for (int i = 0; i < n; i++) {
        cout << "\n--- Nhap nhan vien thu " << (i + 1) << " ---\n";
        danhSach[i].Nhap();
    }

    cout << "\nNhap thanh cong " << n << " nhan vien!\n";
}

// ===== XUẤT DANH SÁCH NHÂN VIÊN =====
void cListNhanVienVP::Xuat() const {
    if (n <= 0) {
        cout << "Danh sach trong!\n";
        return;
    }

    cout << "\n===== DANH SACH NHAN VIEN VAN PHONG =====\n";

    // In tiêu đề bảng
    cout << left << setw(12) << "Ma NV"
         << left << setw(25) << "Ho Ten"
         << left << setw(15) << "Ngay Sinh"
         << left << setw(12) << "Luong (VND)"
         << endl;
    cout << string(64, '-') << endl;

    // In từng nhân viên
    for (int i = 0; i < n; i++) {
        danhSach[i].Xuat();
    }
}

// ===== TÌM NHÂN VIÊN CÓ LƯƠNG CAO NHẤT =====
cNhanVienVP cListNhanVienVP::TimNVLuongCaoNhat() const {
    cNhanVienVP nvCaoNhat;

    if (n <= 0) {
        cout << "Danh sach trong!\n";
        return nvCaoNhat;
    }

    // Giả sử nhân viên đầu tiên có lương cao nhất
    nvCaoNhat = danhSach[0];
    float luongCaoNhat = danhSach[0].GetLuong();

    // Tìm nhân viên có lương cao hơn
    for (int i = 1; i < n; i++) {
        if (danhSach[i].GetLuong() > luongCaoNhat) {
            luongCaoNhat = danhSach[i].GetLuong();
            nvCaoNhat = danhSach[i];
        }
    }

    return nvCaoNhat;
}

// ===== TÍNH TỔNG LƯƠNG =====
float cListNhanVienVP::TinhTongLuong() const {
    float tongLuong = 0.0;

    for (int i = 0; i < n; i++) {
        tongLuong += danhSach[i].GetLuong();
    }

    return tongLuong;
}

// ===== TÌM NHÂN VIÊN CÓ TUỔI CAO NHẤT =====
cNhanVienVP cListNhanVienVP::TimNVTuoiCaoNhat() const {
    cNhanVienVP nvTuoiCaoNhat;

    if (n <= 0) {
        cout << "Danh sach trong!\n";
        return nvTuoiCaoNhat;
    }

    // Giả sử nhân viên đầu tiên có tuổi cao nhất
    nvTuoiCaoNhat = danhSach[0];
    int tuoiCaoNhat = danhSach[0].TinhTuoi();

    // Tìm nhân viên có tuổi cao hơn
    for (int i = 1; i < n; i++) {
        if (danhSach[i].TinhTuoi() > tuoiCaoNhat) {
            tuoiCaoNhat = danhSach[i].TinhTuoi();
            nvTuoiCaoNhat = danhSach[i];
        }
    }

    return nvTuoiCaoNhat;
}

// ===== SẮP XẾP TĂNG DẦN THEO LƯƠNG =====
// Dùng Interchange Sort (2 vòng for)
void cListNhanVienVP::SapXepTangDanTheoLuong() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            // Nếu nhân viên thứ i có lương > nhân viên thứ j → hoán đổi
            if (danhSach[i].GetLuong() > danhSach[j].GetLuong()) {
                cNhanVienVP tam = danhSach[i];
                danhSach[i] = danhSach[j];
                danhSach[j] = tam;
            }
        }
    }

    cout << "Da sap xep danh sach tang dan theo luong!\n";
}

// ===== LẤY SỐ LƯỢNG NHÂN VIÊN =====
int cListNhanVienVP::GetN() const {
    return n;
}

// ===== LẤY NHÂN VIÊN TẠI VỊ TRÍ i =====
cNhanVienVP cListNhanVienVP::GetNV(int i) const {
    if (i >= 0 && i < n) {
        return danhSach[i];
    }
    return cNhanVienVP();  // Trả về đối tượng rỗng nếu chỉ số sai
}
