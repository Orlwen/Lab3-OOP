#ifndef CTAMGIAC_H
#define CTAMGIAC_H

#include "cDiem.h" // Bat buoc phai co vi lop nay dung cDiem lam thuoc tinh
#include <string>

class cTamGiac {
private:
    cDiem A, B, C; // 3 dinh cua tam giac (Quan he thanh phan - Composition)

public:
    // Nhom ham Nhap/Xuat
    void Nhap();
    void Xuat() const;

    // Nhom ham tinh toan thong tin tam giac
    double TinhChuVi() const;
    double TinhDienTich() const;
    std::string PhanLoai() const;

    // Nhom ham bien doi hinh hoc (Goi thuc thi tu cDiem)
    void TinhTien(double dx, double dy);
    void Quay(double goc);
    void PhongTo(double k);
    void ThuNho(double k);

    // Ham huy (Destructor)
    ~cTamGiac();
};

#endif
