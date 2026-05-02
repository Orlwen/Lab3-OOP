#include "cListCandidate.h"
#include <iostream>
#include <iomanip>
using namespace std;

// ===== HÀM KHỞI TẠO =====
cListCandidate::cListCandidate() {
    n = 0;
    danhSach.clear();  // Làm rỗng vector
}

// ===== HÀM HỦY =====
cListCandidate::~cListCandidate() {
    danhSach.clear();  // Xóa tất cả phần tử
}

// ===== NHẬP DANH SÁCH THÍ SINH =====
void cListCandidate::Nhap() {
    cout << "Nhap so luong thi sinh: ";
    cin >> n;
    cin.ignore();  // Xóa newline sau số

    // Kiểm tra n hợp lệ
    while (n <= 0) {
        cout << "Loi! So luong phai lon hon 0. Nhap lai: ";
        cin >> n;
        cin.ignore();
    }

    // Nhập từng thí sinh
    for (int i = 0; i < n; i++) {
        cout << "\n--- Nhap thi sinh thu " << (i + 1) << " ---\n";
        cCandidate ts;
        ts.Nhap();
        danhSach.push_back(ts);  // Thêm vào danh sách
    }
}

// ===== XUẤT TẤT CẢ THÍ SINH =====
void cListCandidate::Xuat() const {
    if (n <= 0) {
        cout << "Danh sach rong!\n";
        return;
    }

    // In tiêu đề bảng
    cout << "\n===== DANH SACH THI SINH =====\n";
    cout << left << setw(10) << "Ma"
         << left << setw(20) << "Ten"
         << left << setw(12) << "Ngay sinh"
         << left << setw(8) << "Toan"
         << left << setw(8) << "Van"
         << left << setw(8) << "Anh"
         << left << setw(8) << "Tong"
         << endl;
    cout << string(82, '-') << endl;

    // In từng thí sinh
    for (int i = 0; i < (int)danhSach.size(); i++) {
        danhSach[i].Xuat();
    }
}

// ===== XUẤT THÍ SINH CÓ TỔNG ĐIỂM > 15 =====
void cListCandidate::XuatDiem_GT_15() const {
    cout << "\n===== DANH SACH THI SINH CO TONG DIEM > 15 =====\n";

    int dem = 0;  // Đếm thí sinh thỏa điều kiện

    // In tiêu đề bảng
    cout << left << setw(10) << "Ma"
         << left << setw(20) << "Ten"
         << left << setw(12) << "Ngay sinh"
         << left << setw(8) << "Toan"
         << left << setw(8) << "Van"
         << left << setw(8) << "Anh"
         << left << setw(8) << "Tong"
         << endl;
    cout << string(82, '-') << endl;

    // In những thí sinh có tổng > 15
    for (int i = 0; i < (int)danhSach.size(); i++) {
        if (danhSach[i].TinhTongDiem() > 15) {
            danhSach[i].Xuat();
            dem++;
        }
    }

    if (dem == 0) {
        cout << "Khong co thi sinh nao co tong diem > 15\n";
    } else {
        cout << "Tong cong: " << dem << " thi sinh\n";
    }
}

// ===== TÌM THÍ SINH CÓ ĐIỂM CAO NHẤT =====
cCandidate cListCandidate::TimTopScore() const {
    cCandidate topCandidate;

    if (danhSach.empty()) {
        cout << "Danh sach rong!\n";
        return topCandidate;
    }

    // Giả sử thí sinh đầu tiên có điểm cao nhất
    topCandidate = danhSach[0];
    float maxDiem = danhSach[0].TinhTongDiem();

    // Tìm thí sinh có điểm cao hơn
    for (int i = 1; i < (int)danhSach.size(); i++) {
        if (danhSach[i].TinhTongDiem() > maxDiem) {
            maxDiem = danhSach[i].TinhTongDiem();
            topCandidate = danhSach[i];
        }
    }

    return topCandidate;
}

// ===== SẮP XẾP GIẢM DẦN THEO TỔNG ĐIỂM =====
void cListCandidate::SapXepGiam() {
    // Dùng thuật toán Interchange Sort (2 vòng for)
    // So sánh từng cặp và hoán đổi nếu cần

    for (int i = 0; i < (int)danhSach.size() - 1; i++) {
        for (int j = i + 1; j < (int)danhSach.size(); j++) {
            // Nếu thí sinh thứ i có điểm < thí sinh thứ j → hoán đổi
            if (danhSach[i].TinhTongDiem() < danhSach[j].TinhTongDiem()) {
                cCandidate tam = danhSach[i];
                danhSach[i] = danhSach[j];
                danhSach[j] = tam;
            }
        }
    }

    cout << "Da sap xep danh sach giam dan theo tong diem!\n";
}

// ===== LẤY SỐ LƯỢNG THÍ SINH =====
int cListCandidate::GetN() const {
    return n;
}
