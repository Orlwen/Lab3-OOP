#ifndef CNHANVIENVP_H
#define CNHANVIENVP_H

#include <string>
using namespace std;

class cNhanVienVP {
private:
    // Các thuộc tính của nhân viên
    string maNV;           // Mã nhân viên (NV001, NV002,...)
    string hoTen;          // Họ tên
    string ngaySinh;       // Ngày sinh (DD/MM/YYYY)
    float luong;           // Lương (VND)

    // Hàm phụ trợ private - Cắt năm sinh từ chuỗi ngày
    // VD: "15/03/2005" → 2005
    int LaySoNamTuNgaySinh() const;

public:
    // Hàm khởi tạo
    cNhanVienVP();

    // Hàm hủy
    ~cNhanVienVP();

    // Phương thức nhập thông tin nhân viên
    void Nhap();

    // Phương thức xuất thông tin nhân viên
    void Xuat() const;

    // Tính tuổi hiện tại của nhân viên
    // Tuổi = năm hiện tại - năm sinh
    int TinhTuoi() const;

    // ===== CÁC HÀM GETTER (Lấy giá trị) =====
    string GetMaNV() const;
    string GetHoTen() const;
    string GetNgaySinh() const;
    float GetLuong() const;

    // ===== CÁC HÀM SETTER (Đặt giá trị) =====
    void SetMaNV(string m);
    void SetHoTen(string h);
    void SetNgaySinh(string n);
    void SetLuong(float l);
};

#endif
