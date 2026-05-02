#ifndef CNHANVIENSX_H
#define CNHANVIENSX_H

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class cNhanVienSX {
private:
    string maNV;
    string hoTen;
    string ngaySinh;
    int soSP;
    double donGia;

    // Hàm phụ trợ (private): Cắt chuỗi lấy năm sinh
    int layNamSinh(string ns) const;

public:
    cNhanVienSX();
    ~cNhanVienSX();

    void Nhap();
    void Xuat() const;
    double TinhLuong() const;
    int GetTuoi() const;
    double GetLuong() const;
};

#endif // CNHANVIENSX_H
