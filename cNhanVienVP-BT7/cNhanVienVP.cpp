#include "cNhanVienVP.h"
#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

// ===== HÀM KHỞI TẠO =====
cNhanVienVP::cNhanVienVP() {
    maNV = "";
    hoTen = "";
    ngaySinh = "";
    luong = 0.0;
}

// ===== HÀM HỦY =====
cNhanVienVP::~cNhanVienVP() {
    // Không cần giải phóng bộ nhớ vì string tự quản lý
}

// ===== HÀM PHỤ TRỢ PRIVATE: LẤY NĂM SINH TỪ CHUỖI NGÀY =====
// Chuỗi đầu vào: "15/03/2005"
// Tách vị trí từ 6 (0-indexed), lấy 4 ký tự → "2005" → int 2005
int cNhanVienVP::LaySoNamTuNgaySinh() const {
    if (ngaySinh.length() < 10) {
        return 0;  // Định dạng sai
    }

    // Cắt chuỗi từ vị trí 6, lấy 4 ký tự
    string namStr = ngaySinh.substr(6, 4);

    // Chuyển đổi string thành int
    int nam = stoi(namStr);

    return nam;
}

// ===== TÍNH TUỔI =====
// Tuổi = năm hiện tại - năm sinh
int cNhanVienVP::TinhTuoi() const {
    time_t now = time(NULL);
    struct tm* timeinfo = localtime(&now);
    int namHienTai = 1900 + timeinfo->tm_year;

    int namSinh = LaySoNamTuNgaySinh();
    int tuoi = namHienTai - namSinh;

    return tuoi;
}

// ===== PHƯƠNG THỨC NHẬP =====
void cNhanVienVP::Nhap() {
    cout << "  Nhap ma nhan vien: ";
    getline(cin, maNV);

    cout << "  Nhap ho ten: ";
    getline(cin, hoTen);

    cout << "  Nhap ngay sinh (DD/MM/YYYY): ";
    getline(cin, ngaySinh);

    cout << "  Nhap luong (VND): ";
    cin >> luong;

    // Kiểm tra lương hợp lệ
    while (luong < 0) {
        cout << "  Loi! Luong phai >= 0. Nhap lai: ";
        cin >> luong;
    }

    // Xóa newline từ bộ đệm
    cin.ignore();
}

// ===== PHƯƠNG THỨC XUẤT =====
void cNhanVienVP::Xuat() const {
    cout << left << setw(12) << maNV
         << left << setw(25) << hoTen
         << left << setw(15) << ngaySinh
         << left << setw(12) << fixed << setprecision(0) << luong
         << endl;
}

// ===== CÁC HÀM GETTER =====
string cNhanVienVP::GetMaNV() const {
    return maNV;
}

string cNhanVienVP::GetHoTen() const {
    return hoTen;
}

string cNhanVienVP::GetNgaySinh() const {
    return ngaySinh;
}

float cNhanVienVP::GetLuong() const {
    return luong;
}

// ===== CÁC HÀM SETTER =====
void cNhanVienVP::SetMaNV(string m) {
    maNV = m;
}

void cNhanVienVP::SetHoTen(string h) {
    hoTen = h;
}

void cNhanVienVP::SetNgaySinh(string n) {
    ngaySinh = n;
}

void cNhanVienVP::SetLuong(float l) {
    if (l >= 0) {
        luong = l;
    } else {
        cout << "Loi! Luong phai >= 0\n";
    }
}
