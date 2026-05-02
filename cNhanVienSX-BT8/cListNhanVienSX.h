#ifndef CLISTNHANVIENSX_H
#define CLISTNHANVIENSX_H

#include "cNhanVienSX.h" // Import class Nhan Vien vao day

class cListNhanVienSX {
private:
    cNhanVienSX* danhSach; // Mảng động chứa các nhân viên
    int n;

public:
    cListNhanVienSX();
    ~cListNhanVienSX();

    void Nhap();
    void Xuat() const;
    void InNVLuongThapNhat() const;
    double TinhTongLuong() const;
    void InNVTuoiCaoNhat() const;
    void SapXepTangTheoLuong();
};

#endif // CLISTNHANVIENSX_H
