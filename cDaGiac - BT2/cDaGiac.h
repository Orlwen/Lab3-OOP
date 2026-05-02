#ifndef CDAGIAC_H
#define CDAGIAC_H
#include "cDiem.h"

class cDaGiac {
private:
    cDiem* Arr;
    int n;
public:
    cDaGiac();
    ~cDaGiac();
    void Nhap();
    void Xuat() const;
    void TinhTien(double a, double b);
    double TinhChuVi() const;
    double TinhDienTich() const;
    void PhongTo(double k);
    void ThuNho(double k);
    void Quay(double goc);
};

#endif
