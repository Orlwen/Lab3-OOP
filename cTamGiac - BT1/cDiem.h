#ifndef CDIEM_H
#define CDIEM_H

class cDiem {
private:
    double x, y; // Toa do hoanh do va tung do

public:
    // Nhom ham thiet lap (Constructor)
    cDiem(double x = 0, double y = 0);

    // Nhom ham Nhap/Xuat
    void Nhap();
    void Xuat() const; // const vi ham nay khong lam thay doi du lieu

    // Nhom ham bien doi toa do
    void TinhTien(double dx, double dy);
    void Quay(double goc);
    void PhongTo(double k);
    void ThuNho(double k);

    // Nhom ham tinh toan
    double KhoangCach(cDiem d) const;
};

#endif
